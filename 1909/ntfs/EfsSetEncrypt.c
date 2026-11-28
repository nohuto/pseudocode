/*
 * XREFs of EfsSetEncrypt @ 0x1C025F198
 * Callers:
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 * Callees:
 *     EfsDecryptFile @ 0x1C025D524 (EfsDecryptFile.c)
 *     EfsEncryptDir @ 0x1C025D80C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C025D994 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025DCE8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C025F2FC (EfsSetStreamEncryptionStatus.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetEncrypt(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const UNICODE_STRING *a6,
        _BYTE *a7,
        _DWORD *a8,
        _QWORD *a9)
{
  int v10; // r8d
  unsigned int v12; // eax
  _QWORD **v13; // rax
  __int64 v14; // r8
  bool v15; // cf

  v10 = *(_DWORD *)(a1 + 8);
  if ( (v10 & 0x8000000) != 0 && !a5 )
  {
    EfspTraceLogAssert(a1, 6LL, 1031LL, 3221225488LL);
    return 3221225488LL;
  }
  v12 = v10 & 0xF77FFFFF;
  if ( (v10 & 0xF77FFFFF) != 1 )
  {
    switch ( v12 )
    {
      case 2u:
        return EfsDecryptFile(a3, a4, a1, a7);
      case 3u:
        v13 = (_QWORD **)a9;
        v15 = (v10 & 0x800000) != 0;
        v14 = a3;
        if ( !v15 )
          return EfsEncryptOrDecryptStreamWithKeyblob(a1, a2, v14, a4, a6, a7, a8, v13);
        break;
      case 4u:
        v13 = (_QWORD **)a9;
        v14 = a3;
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
          return EfsEncryptOrDecryptStreamWithKeyblob(a1, a2, v14, a4, a6, a7, a8, v13);
        break;
      case 0x80000002:
        return EfsDecryptFile(a3, a4, a1, a7);
      case 0x80000003:
        return EfsEncryptDir(a1, a2, a3, a4);
      default:
        return 0LL;
    }
    return EfsSetStreamEncryptionStatus(a1, a2, v14, a4, (__int64)v13);
  }
  if ( a6 && a6->Length )
    return 3221225485LL;
  else
    return EfsEncryptFile(a1, a2, a3, a4, a7, a8, a9);
}

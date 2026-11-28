/*
 * XREFs of EfsSetEncrypt @ 0x1C022A01C
 * Callers:
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 * Callees:
 *     EfsDecryptFile @ 0x1C02287A0 (EfsDecryptFile.c)
 *     EfsEncryptDir @ 0x1C0228A44 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C022A14C (EfsSetStreamEncryptionStatus.c)
 */

__int64 __fastcall EfsSetEncrypt(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const UNICODE_STRING *a6,
        _BYTE *a7,
        _QWORD *a8)
{
  int v9; // r8d
  unsigned int v11; // eax
  _QWORD **v12; // rax
  __int64 v13; // r8
  bool v14; // cf

  v9 = *(_DWORD *)(a1 + 8);
  if ( (v9 & 0x8000000) != 0 && !a5 )
    return 3221225488LL;
  v11 = v9 & 0xF77FFFFF;
  if ( (v9 & 0xF77FFFFF) != 1 )
  {
    switch ( v11 )
    {
      case 2u:
        return EfsDecryptFile(a3, a4, a1, a7);
      case 3u:
        v12 = (_QWORD **)a8;
        v14 = (v9 & 0x800000) != 0;
        v13 = a3;
        if ( !v14 )
          return EfsEncryptOrDecryptStreamWithKeyblob(a1, a2, v13, a4, a6, a7, v12);
        break;
      case 4u:
        v12 = (_QWORD **)a8;
        v13 = a3;
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
          return EfsEncryptOrDecryptStreamWithKeyblob(a1, a2, v13, a4, a6, a7, v12);
        break;
      case 0x80000002:
        return EfsDecryptFile(a3, a4, a1, a7);
      case 0x80000003:
        return EfsEncryptDir(a1, a2, a3, a4);
      default:
        return 0LL;
    }
    return EfsSetStreamEncryptionStatus(a1, a2, v13, a4, (__int64)v12);
  }
  if ( a6 && a6->Length )
    return 3221225485LL;
  else
    return EfsEncryptFile(a1, a2, a3, a4, a7, a8);
}

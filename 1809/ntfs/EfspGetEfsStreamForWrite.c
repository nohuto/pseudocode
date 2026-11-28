/*
 * XREFs of EfspGetEfsStreamForWrite @ 0x1C02550E8
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0252F68 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02530F0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C025395C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C0256388 (SetEfsData.c)
 * Callees:
 *     EfspAquirePFileStream @ 0x1C0254ADC (EfspAquirePFileStream.c)
 *     EfspGetHeaderType @ 0x1C0255270 (EfspGetHeaderType.c)
 */

__int64 __fastcall EfspGetEfsStreamForWrite(_DWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = a1;
  *a4 = a2;
  v9 = 0;
  result = EfspGetHeaderType(a1, a2, &v8, &v9);
  if ( (int)result >= 0 && v9 )
  {
    result = EfspAquirePFileStream(a1, a3);
    if ( (int)result >= 0 )
      *a4 -= 32;
  }
  return result;
}

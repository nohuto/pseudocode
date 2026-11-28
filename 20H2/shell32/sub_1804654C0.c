/*
 * XREFs of sub_1804654C0 @ 0x1804654C0
 * Callers:
 *     sub_18030A8A8 @ 0x18030A8A8 (sub_18030A8A8.c)
 * Callees:
 *     sub_180465B80 @ 0x180465B80 (sub_180465B80.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 */

__int64 __fastcall sub_1804654C0(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, char a7, _BYTE *a8)
{
  _BYTE *v8; // rbx
  int v9; // r14d
  bool v11; // zf
  char v12; // cl
  __int64 result; // rax
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v8 = a8;
  v9 = a4;
  v11 = a5 == 0;
  *a8 = 0;
  v12 = !v11 || a6;
  LOBYTE(a4) = a3 == 1;
  result = sub_180465B80(a1, v9, a2, a4, v12, (a7 & 2) != 0, (__int64)&v14);
  if ( (int)result >= 0 && (v14 || (a7 & 1) != 0) )
  {
    result = sub_18046633C(a1, v9, a5, a6, a1 + 248);
    if ( (int)result >= 0 )
      *v8 = 1;
  }
  return result;
}

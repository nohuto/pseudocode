/*
 * XREFs of sub_180327FF4 @ 0x180327FF4
 * Callers:
 *     sub_1803266F0 @ 0x1803266F0 (sub_1803266F0.c)
 * Callees:
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180328100 @ 0x180328100 (sub_180328100.c)
 *     sub_18032825C @ 0x18032825C (sub_18032825C.c)
 *     sub_18047BDE8 @ 0x18047BDE8 (sub_18047BDE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180327FF4(__int64 a1, int a2, int a3, int a4)
{
  int v8; // ebx
  int v9; // r8d
  IStream *v11; // [rsp+38h] [rbp-18h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-10h] BYREF

  pstm = 0LL;
  v8 = sub_180328100(a1, 1LL, &pstm, a1 + 72);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = sub_18032825C(a1, a2, v9, a3, (__int64)&v11, a1 + 64);
    if ( v8 >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v11);
      v8 = sub_18047BDE8((_DWORD)v11, (_DWORD)pstm, a4, 0, 0LL);
    }
    sub_1800888BC((__int64 *)&v11);
  }
  sub_1800888BC((__int64 *)&pstm);
  return (unsigned int)v8;
}

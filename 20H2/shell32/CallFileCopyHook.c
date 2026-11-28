/*
 * XREFs of CallFileCopyHook @ 0x180120320
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802331AC @ 0x1802331AC (sub_1802331AC.c)
 */

__int64 __fastcall CallFileCopyHook(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  _QWORD *v12; // rax
  __int16 v14; // [rsp+20h] [rbp-68h]
  _QWORD *v15; // [rsp+50h] [rbp-38h] BYREF

  v12 = sub_1800A86B0(1);
  v15 = v12;
  if ( !v12 || (unsigned int)sub_18009ED20((__int64)v12, 0x7FFFFFFF, a1) == -1 )
    return 6LL;
  v14 = a4;
  return sub_1802331AC(&v15, 0LL, a2, a3, v14, a5, a6, a7, a8);
}

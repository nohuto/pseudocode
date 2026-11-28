/*
 * XREFs of sub_18036A83C @ 0x18036A83C
 * Callers:
 *     sub_180376CE0 @ 0x180376CE0 (sub_180376CE0.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214AE4 @ 0x180214AE4 (sub_180214AE4.c)
 */

__int64 __fastcall sub_18036A83C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int Instance; // ebx
  __int64 v7; // r8
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(&stru_180602F58, 0LL, 0x4001u, &stru_1806060F8, (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    Instance = sub_180214AE4(v9, a2, v7, (__int64)&stru_1806060F8, a4);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
  }
  return (unsigned int)Instance;
}

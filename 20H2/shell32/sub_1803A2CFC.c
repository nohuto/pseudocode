/*
 * XREFs of sub_1803A2CFC @ 0x1803A2CFC
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A2A00 @ 0x1803A2A00 (sub_1803A2A00.c)
 */

__int64 __fastcall sub_1803A2CFC(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1803A2A00(0LL, &stru_1806391A0, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v7 + 136LL))(v7, a1);
    if ( v5 >= 0 )
      (**(void (__fastcall ***)(void *, void *, _QWORD *))v7)(v7, &stru_1806391A0, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

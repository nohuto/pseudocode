/*
 * XREFs of sub_180213E20 @ 0x180213E20
 * Callers:
 *     sub_180219BD0 @ 0x180219BD0 (sub_180219BD0.c)
 *     sub_1803CBECC @ 0x1803CBECC (sub_1803CBECC.c)
 *     sub_18047EF30 @ 0x18047EF30 (sub_18047EF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180214AE4 @ 0x180214AE4 (sub_180214AE4.c)
 */

__int64 __fastcall sub_180213E20(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v6; // ebx
  int v7; // r8d
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &stru_180601F00, 0LL, &stru_1805F6628, &v9);
  if ( v6 >= 0 )
  {
    v6 = sub_180214AE4((_DWORD)v9, a2, v7, (unsigned int)&stru_1805F6628, (__int64)a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}

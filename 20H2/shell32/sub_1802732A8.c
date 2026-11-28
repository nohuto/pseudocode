/*
 * XREFs of sub_1802732A8 @ 0x1802732A8
 * Callers:
 *     sub_1802729E0 @ 0x1802729E0 (sub_1802729E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802732A8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  HRESULT v8; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a5 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v8 = SHCreateDefaultExtractIcon(&stru_1805F3220, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2, a3);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a4, a5);
    }
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v8;
}

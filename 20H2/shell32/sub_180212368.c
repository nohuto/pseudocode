/*
 * XREFs of sub_180212368 @ 0x180212368
 * Callers:
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180212368(void *a1, __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  HRESULT v6; // edi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a3 = 0;
  ppv = 0LL;
  v6 = 0;
  if ( a1
    || (sub_18001D3AC((__int64 *)&ppv),
        v6 = SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, &ppv),
        a1 = ppv,
        v6 >= 0) )
  {
    LOBYTE(v5) = (*(unsigned int (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, a2, 0LL) == 0;
    *a3 = v5;
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v6;
}

/*
 * XREFs of sub_1800B0440 @ 0x1800B0440
 * Callers:
 *     sub_1800B03F0 @ 0x1800B03F0 (sub_1800B03F0.c)
 *     sub_1804E81C0 @ 0x1804E81C0 (sub_1804E81C0.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800B0808 @ 0x1800B0808 (sub_1800B0808.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_1800B0440()
{
  HRESULT v0; // ebx
  int v1; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v0 = sub_18004C280();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv);
      if ( v1 >= 0 )
        sub_1800B0808(v1 == 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v0 )
      CoUninitialize();
  }
}

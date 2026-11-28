/*
 * XREFs of sub_180109350 @ 0x180109350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180109350(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 80), &IID_ICommDlgBrowser, &stru_1805F7790, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v4 )
  {
    if ( (*(_DWORD *)(a1 + 556) & 0x40000) == 0 )
      *a2 |= 8u;
    return 0;
  }
  return (unsigned int)v4;
}

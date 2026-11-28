/*
 * XREFs of sub_180207AA8 @ 0x180207AA8
 * Callers:
 *     sub_1802069DC @ 0x1802069DC (sub_1802069DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051769C @ 0x18051769C (sub_18051769C.c)
 */

__int64 __fastcall sub_180207AA8(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = PSCreateMemoryPropertyStore(&stru_1805F69D8, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_18051769C(ppv, L"ForceHasSubFolder");
    if ( v4 >= 0 )
    {
      v4 = sub_18051769C(ppv, L"UseAutoListIcon");
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F69D8, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}

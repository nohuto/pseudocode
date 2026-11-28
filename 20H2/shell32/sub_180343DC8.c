/*
 * XREFs of sub_180343DC8 @ 0x180343DC8
 * Callers:
 *     sub_180341440 @ 0x180341440 (sub_180341440.c)
 *     sub_180341610 @ 0x180341610 (sub_180341610.c)
 *     sub_180342B00 @ 0x180342B00 (sub_180342B00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180343DC8(__int64 a1)
{
  __int64 v1; // rdi
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 232;
  if ( *(_QWORD *)(a1 + 232) )
  {
    return 0;
  }
  else
  {
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &stru_180628090, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_1805D5BA0,
             6LL);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1805F8C88, v1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}

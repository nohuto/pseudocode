/*
 * XREFs of sub_180540830 @ 0x180540830
 * Callers:
 *     sub_18053F180 @ 0x18053F180 (sub_18053F180.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051C208 @ 0x18051C208 (sub_18051C208.c)
 */

__int64 __fastcall sub_180540830(IUnknown *a1, __int64 a2)
{
  int Site; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  Site = IUnknown_GetSite(a1, &iid, &ppv);
  if ( Site >= 0 )
  {
    Site = sub_18051C208((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Site;
}

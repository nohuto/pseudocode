/*
 * XREFs of ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492EE8
 * Callers:
 *     ?GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048F990 (-GetItem@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180491CD0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x1804942E8 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800B665C (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     DeserializeTextToLink @ 0x180245520 (DeserializeTextToLink.c)
 */

__int64 __fastcall CPublishedItem::_EnsureLinkDeserialized(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rdi
  __int64 v6; // rdx
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  String = INamedPropertyStore_GetString(*((__int64 **)this + 5), (__int64)L"serializedLink", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = DeserializeTextToLink((__int16 *)pv, v6, v3);
    CoTaskMemFree(pv);
    if ( String >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  }
  return (unsigned int)String;
}

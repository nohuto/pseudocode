/*
 * XREFs of _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x180434624
 * Callers:
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x18043422C (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x180431D40 (--$GetAsUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 */

__int64 __fastcall anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        ULONG *a2)
{
  __int64 v4; // rdx
  int As; // ebx
  ULONG v6; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  ULONG v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v8 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  As = (**a1)(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v8);
  if ( As >= 0 )
  {
    As = CPropertyStoreHelperBase<INamedPropertyStore>::GetAsUInt32<unsigned short const *>(&v8, v4, &v9);
    if ( As == -2147023728 )
    {
      v6 = 0;
      As = 0;
    }
    else
    {
      v6 = v9;
    }
    if ( As >= 0 )
      *a2 = v6;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)As;
}

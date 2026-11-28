/*
 * XREFs of _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x1803C8474
 * Callers:
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1803C80C4 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsUInt32WithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGKPEAK@Z @ 0x1803C5E90 (--$GetAsUInt32WithDefault@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGKPEAK.c)
 */

__int64 __fastcall anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _DWORD *a2)
{
  __int64 v4; // rdx
  int AsUInt32With; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  ULONG v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v8 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  AsUInt32With = (**a1)(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v8);
  if ( AsUInt32With >= 0 )
  {
    AsUInt32With = CPropertyStoreHelperBase<INamedPropertyStore>::GetAsUInt32WithDefault<unsigned short const *>(
                     &v8,
                     v4,
                     v6,
                     &v9);
    if ( AsUInt32With >= 0 )
      *a2 = v9;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)AsUInt32With;
}

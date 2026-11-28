/*
 * XREFs of ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803096B8
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180309180 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x18030B648 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x18030C0E0 (-_Validate@CPublishedItemsFolder@@AEAAJXZ.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18030D0F0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030AF2C (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetUserFilesDescription(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD *v3; // rdi
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = (_QWORD *)((char *)this + 208);
  if ( *((_QWORD *)this + 26) )
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, GUID *, void **))*v3)(
                           *v3,
                           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                           a3);
  v5 = CPublishedItemsFolder::_EnsureSelfItem(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           v3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v5 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, GUID *, void **))*v3)(
                             *v3,
                             &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                             a3);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?_EnumDelegate@CHomeGroupUserGroupedFolder@@AEAAJPEAUHWND__@@KPEFBU_ITEMID_CHILD@@PEAPEAUIEnumIDList@@@Z @ 0x18048B36C
 * Callers:
 *     ?EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEAPEAUIEnumIDList@@@Z @ 0x180488000 (-EnumObjectsEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@KPEAUIItemFilter@@PEA.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     GetParentAndChildIDListFromItem @ 0x18007B7B0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z @ 0x180341CB4 (-IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18048B334 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 *     ?s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18048B860 (-s_CreateInstance@CDelegateEnum@@SAJPEAUIShellFolder@@PEAUIEnumIDList@@0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_EnumDelegate(
        const ITEMIDLIST **this,
        const struct _GUID *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct IEnumIDList **a5)
{
  int Instance; // ebx
  const ITEMIDLIST *v10; // rcx
  IShellFolder *v11; // rdi
  const struct _GUID *v12; // r9
  struct IUnknown *v14; // [rsp+30h] [rbp-40h] BYREF
  struct IEnumIDList *v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  enum FOLDER_ENUM_MODE v19; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  Instance = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)this, a2);
  if ( Instance >= 0 )
  {
    Instance = (**(__int64 (__fastcall ***)(const ITEMIDLIST *, GUID *, __int64 *))&this[17]->mkid.cb)(
                 this[17],
                 &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
                 &v18);
    if ( Instance >= 0 )
    {
      v10 = this[15];
      v11 = (IShellFolder *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL));
      Instance = SHCreateItemWithParent(v10, v11, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, void *, GUID *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     ppvItem,
                     &GUID_NULL,
                     0LL,
                     &v16);
        if ( Instance >= 0 )
        {
          if ( (int)GetParentAndChildIDListFromItem(v16, (__int64)&GUID_000214e6_0000_0000_c000_000000000046, &v14, 0LL) >= 0 )
          {
            if ( (int)IUnknown_GetFolderEnumMode(v14, &v19) >= 0 && v19 == FEM_NAVIGATION )
            {
              Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, _QWORD, struct IEnumIDList **))v14->lpVtbl[1].AddRef)(
                           v14,
                           a2,
                           a3,
                           &v15);
              if ( !Instance )
              {
                Instance = CDelegateEnum::s_CreateInstance((struct IShellFolder *)v14, v15, v11, v12, (void **)a5);
                ((void (__fastcall *)(struct IEnumIDList *))v15->lpVtbl->Release)(v15);
              }
            }
            ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)Instance;
}

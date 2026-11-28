/*
 * XREFs of ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180356388
 * Callers:
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180356748 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 * Callees:
 *     IPropertyStore_GetString @ 0x18001D3E8 (IPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180355068 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CTasksFolder::_GetAppletDescriptionFromTaskIDList(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int PropertyStorageFromIDList; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyStorageFromIDList(
                                (__int64)a2,
                                (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v6);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = IPropertyStore_GetString(v6, (__int64)&unk_18060D418, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)PropertyStorageFromIDList;
}

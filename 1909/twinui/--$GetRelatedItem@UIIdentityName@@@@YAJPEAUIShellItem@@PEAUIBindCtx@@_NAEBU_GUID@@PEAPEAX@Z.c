/*
 * XREFs of ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801516A4
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801623B0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x180162890 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180335BEC (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180345D9C (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 GetRelatedItem<IIdentityName>(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD *v3; // rsi
  int v5; // ebx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  _QWORD *v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD *);
  v7 = a2;
  v3 = v10;
  *v10 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v7) < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                           a1,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v3);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, (__int64 *)va);
  if ( v5 >= 0 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v5 < 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))a1)(
                           a1,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v3);
  return (unsigned int)v5;
}

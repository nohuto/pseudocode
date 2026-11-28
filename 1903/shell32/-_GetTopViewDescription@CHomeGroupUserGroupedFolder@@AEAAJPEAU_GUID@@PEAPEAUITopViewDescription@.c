/*
 * XREFs of ?_GetTopViewDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAU_GUID@@PEAPEAUITopViewDescription@@@Z @ 0x180464694
 * Callers:
 *     ?GetFolderType@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z @ 0x180461C40 (-GetFolderType@CHomeGroupUserGroupedFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x180463F48 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18004C1C8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_GetTopViewDescription(
        CHomeGroupUserGroupedFolder *this,
        struct _GUID *a2,
        struct ITopViewDescription **a3)
{
  int v5; // esi
  __int64 v6; // rcx
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = GUID_NULL;
  v9 = FOLDERTYPEID_GenericLibrary;
  v5 = _GetOrCreateFolderTypeDescription(&v9, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, GUID *, struct _GUID *))(*(_QWORD *)v8 + 152LL))(
           v8,
           &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
           &v9);
    if ( v5 >= 0 )
    {
      if ( a2 )
        *a2 = FOLDERTYPEID_GenericLibrary;
      if ( a3 )
      {
        v6 = *(_QWORD *)&v9.Data1;
        *a3 = *(struct ITopViewDescription **)&v9.Data1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v9.Data1 + 16LL))(*(_QWORD *)&v9.Data1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}

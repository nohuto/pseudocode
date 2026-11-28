/*
 * XREFs of ?_AddUserLibrariesToObjectCollection@@YA_NPEAUIObjectCollection@@@Z @ 0x18052E2F8
 * Callers:
 *     ?_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052E4B8 (-_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 */

char __fastcall _AddUserLibrariesToObjectCollection(struct IObjectCollection *a1)
{
  char v2; // di
  HRESULT v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v3 = SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
        v3);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_EnumItems,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           &v11);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x13u,
          (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
          v4);
      }
    }
    else
    {
      while ( 1 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v11 + 24LL))(
               v11,
               1LL,
               &v10,
               &v9);
        if ( v5 )
          break;
        v6 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a1->lpVtbl->AddObject)(a1, v10);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
              v6);
          }
        }
        else
        {
          v2 = 1;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v5 < 0
        && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x12u,
          (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
          v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}

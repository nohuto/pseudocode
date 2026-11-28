/*
 * XREFs of ?_CreateUserFoldersObjectCollection@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18052E4B8
 * Callers:
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x18052E1E0 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9F14 (WPP_SF_d.c)
 *     WPP_SF__guid_d @ 0x180365EBC (WPP_SF__guid_d.c)
 *     ?_AddUserLibrariesToObjectCollection@@YA_NPEAUIObjectCollection@@@Z @ 0x18052E2F8 (-_AddUserLibrariesToObjectCollection@@YA_NPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall _CreateUserFoldersObjectCollection(struct IObjectCollection *a1, void **a2)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  char v5; // si
  __int64 *v6; // rbx
  __int64 v7; // rbp
  char v8; // al
  struct IObjectCollection *ppv; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  ppv = a1;
  Instance = SHCoCreateInstance(
               0LL,
               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
        Instance);
    }
  }
  else
  {
    v5 = 0;
    v6 = (__int64 *)&off_1805B42C0;
    v7 = 2LL;
    do
    {
      if ( SHGetKnownFolderItem(
             (const KNOWNFOLDERID *const)*v6,
             KF_FLAG_INIT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11) < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF__guid_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
            *v6);
        }
      }
      else
      {
        if ( ((int (__fastcall *)(struct IObjectCollection *, void *))ppv->lpVtbl->AddObject)(ppv, v11) < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF__guid_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x15u,
              (__int64)&WPP_38e0b9456c2d3941a7f21597818289a0_Traceguids,
              *v6);
          }
        }
        else
        {
          v5 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = _AddUserLibrariesToObjectCollection(ppv);
    if ( v5 || v8 )
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, void **))ppv->lpVtbl->QueryInterface)(
             ppv,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
    else
      v4 = -2147467259;
    ((void (__fastcall *)(struct IObjectCollection *))ppv->lpVtbl->Release)(ppv);
  }
  return v4;
}

/*
 * XREFs of ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x180354D48
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18035721C (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180357308 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F03A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803573C4 (-s_CreateItemID@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBUTASKIDL@@PEAUIPropertyStore@@PEA.c)
 *     IPropertyStore_SetIDList @ 0x1804EDC04 (IPropertyStore_SetIDList.c)
 */

__int64 __fastcall CTasksFolder::CreateAppletOrTaskPidl(
        unsigned int a1,
        char a2,
        const struct CControlPanelItem *a3,
        const struct CONTROLPANELTASK *a4,
        const struct CControlPanelItem *a5,
        struct _ITEMID_CHILD **a6)
{
  const struct CControlPanelItem *v7; // r13
  HRESULT ItemID; // ebx
  const struct CControlPanelItem *v11; // rax
  const WCHAR *v12; // rax
  __int64 v13; // r8
  void *v14; // rdx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int16 v19; // [rsp+20h] [rbp-50h] BYREF
  const struct CControlPanelItem *v20; // [rsp+28h] [rbp-48h]
  _OWORD v21[2]; // [rsp+38h] [rbp-38h] BYREF
  char v22; // [rsp+58h] [rbp-18h]
  char v23; // [rsp+59h] [rbp-17h]
  void *ppv; // [rsp+60h] [rbp-10h] BYREF

  v7 = (const struct CControlPanelItem *)a1;
  *a6 = 0LL;
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    memset_0(v21, 0, 0x24uLL);
    v11 = a3;
    if ( !a3 )
      v11 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 4);
    v20 = v11;
    v19 = 31;
    ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               &PKEY_ItemNameDisplay,
               &v19);
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( !a2 )
    {
      v12 = &pszStart;
      if ( *((_QWORD *)a4 + 5) )
        v12 = (const WCHAR *)*((_QWORD *)a4 + 5);
      v20 = (const struct CControlPanelItem *)v12;
      v19 = 31;
      ItemID = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 &PKEY_Keywords,
                 &v19);
    }
    if ( ItemID < 0 )
      goto LABEL_23;
    if ( a3 )
    {
      v13 = *((_QWORD *)a3 + 260);
      v23 = 1;
      ItemID = IPropertyStore_SetIDList(ppv, &unk_18060D490, v13);
      if ( ItemID >= 0 )
      {
        v20 = (const struct CControlPanelItem *)((char *)a3 + 1040);
        v19 = 31;
        ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &unk_18060D478,
                   &v19);
        if ( ItemID >= 0 )
        {
          v19 = 31;
          v20 = a3;
          ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     &unk_18060D4A8,
                     &v19);
          if ( ItemID >= 0 )
          {
            v20 = v7;
            v19 = 21;
            v14 = &PKEY_Launcher_Order;
            goto LABEL_20;
          }
        }
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_21;
      v15 = *(_OWORD *)a4;
      v22 = *((_BYTE *)a4 + 64);
      v16 = *((_OWORD *)a4 + 1);
      v20 = (const struct CControlPanelItem *)*((_QWORD *)a4 + 6);
      v17 = *(_QWORD *)ppv;
      v21[0] = v15;
      v19 = 31;
      v21[1] = v16;
      ItemID = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(v17 + 48))(
                 ppv,
                 &stru_18060D4C0,
                 &v19);
      if ( ItemID >= 0 )
      {
        v20 = v7;
        v19 = 21;
        ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_Launcher_Order,
                   &v19);
        if ( ItemID >= 0 )
        {
          if ( !a5 )
            goto LABEL_21;
          v19 = 31;
          v14 = &unk_18060D4A8;
          v20 = a5;
LABEL_20:
          ItemID = (*(__int64 (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, v14, &v19);
LABEL_21:
          if ( ItemID >= 0 )
            ItemID = CItemIDFactory<TASKIDL,587303731>::s_CreateItemID(v21, ppv, a6);
        }
      }
    }
LABEL_23:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ItemID;
}

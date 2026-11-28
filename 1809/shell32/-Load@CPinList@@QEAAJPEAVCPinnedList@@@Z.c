/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000BAF4
 * Callers:
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000BA50 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800BADB0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044D4A0 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D530 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18044E250 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x18044E620 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18044EED0 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011F6EC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x18011FC6C (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  int i; // esi
  struct _DSA *v9; // rcx
  int v10; // eax
  _DWORD *ItemPtr; // rax
  IStream *v12; // rcx
  _DWORD *v13; // r14
  int j; // ebx
  struct _DSA *v15; // rcx
  int v16; // eax
  _DWORD *v17; // rax
  struct IEnumFullIDList *v19; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v4 = g_pfn_DSA_Create(32, 4);
  *this = (IStream *)v4;
  if ( v4 )
  {
    if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled() )
      v5 = CPinnedList::EnumAllObjects(a2, &v19);
    else
      v5 = (*(__int64 (__fastcall **)(char *, struct IEnumFullIDList **))(*((_QWORD *)a2 + 2) + 24LL))(
             (char *)a2 + 16,
             &v19);
    v6 = v5;
    if ( v5 >= 0 )
    {
      while ( !((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPVOID *))v19->lpVtbl->Next)(
                 v19,
                 1LL,
                 &pv) )
      {
        if ( CPinList::AppendPidl((CPinList *)this, a2, (const struct _ITEMIDLIST_ABSOLUTE *)pv) < 0 )
        {
          CoTaskMemFree(pv);
          v6 = -2147024882;
          break;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v19->lpVtbl->Release)(v19);
      if ( v6 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (IStream *)v7;
        if ( v7 )
        {
          for ( i = 0; ; ++i )
          {
            v9 = (struct _DSA *)*this;
            v10 = *this ? *(_DWORD *)v9 : 0;
            if ( i >= v10 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v9, i);
            v12 = this[1];
            pv = 0LL;
            v13 = ItemPtr;
            if ( IStream_Read(v12, &pv, 4u) < 0 )
              goto LABEL_25;
            if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, _DWORD *))this[1]->lpVtbl->Seek)(
                   this[1],
                   0LL,
                   1LL,
                   v13 + 4) < 0 )
              goto LABEL_25;
            v6 = ((__int64 (__fastcall *)(IStream *, LPVOID, __int64))this[1]->lpVtbl->Seek)(this[1], pv, 1LL);
            if ( v6 < 0 )
              goto LABEL_25;
            v13[6] = (_DWORD)pv;
          }
        }
        else
        {
          v6 = -2147467259;
        }
        if ( v6 < 0 )
        {
LABEL_25:
          for ( j = 0; ; ++j )
          {
            v15 = (struct _DSA *)*this;
            v16 = *this ? *(_DWORD *)v15 : 0;
            if ( j >= v16 )
              break;
            v17 = g_pfn_DSA_GetItemPtr(v15, j);
            v17[6] = 0;
            SafeRelease<IUpdatableItemSet>(v17 + 2);
          }
        }
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}

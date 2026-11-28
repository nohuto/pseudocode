/*
 * XREFs of ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1803DE0A0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803DFA60 (-GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFAF0 (-GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E00B0 (-IsPinned@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E0110 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803E07A0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803E0F10 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAD88 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EB314 (-EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinList::Load(IStream **this, struct CPinnedList *a2)
{
  HDSA v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rax
  int i; // esi
  struct _DSA *v10; // rcx
  int v11; // eax
  _DWORD *ItemPtr; // rax
  IStream *v13; // rcx
  _DWORD *v14; // r14
  int j; // ebx
  struct _DSA *v16; // rcx
  int v17; // eax
  PVOID v18; // rax
  struct IEnumFullIDList *v20; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v4 = g_pfn_DSA_Create(32, 4);
  *this = (IStream *)v4;
  if ( v4 )
  {
    if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v5) )
      v6 = CPinnedList::EnumAllObjects(a2, &v20);
    else
      v6 = (*(__int64 (__fastcall **)(char *, struct IEnumFullIDList **))(*((_QWORD *)a2 + 2) + 24LL))(
             (char *)a2 + 16,
             &v20);
    v7 = v6;
    if ( v6 >= 0 )
    {
      while ( !((unsigned int (__fastcall *)(struct IEnumFullIDList *, __int64, LPVOID *))v20->lpVtbl->Next)(
                 v20,
                 1LL,
                 &pv) )
      {
        if ( (int)CPinList::AppendPidl((CPinList *)this, a2, (const struct _ITEMIDLIST_ABSOLUTE *)pv) < 0 )
        {
          CoTaskMemFree(pv);
          v7 = -2147024882;
          break;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IEnumFullIDList *))v20->lpVtbl->Release)(v20);
      if ( v7 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct CPinnedList *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
        this[1] = (IStream *)v8;
        if ( v8 )
        {
          for ( i = 0; ; ++i )
          {
            v10 = (struct _DSA *)*this;
            v11 = *this ? *(_DWORD *)v10 : 0;
            if ( i >= v11 )
              break;
            ItemPtr = g_pfn_DSA_GetItemPtr(v10, i);
            v13 = this[1];
            pv = 0LL;
            v14 = ItemPtr;
            if ( IStream_Read(v13, &pv, 4u) < 0 )
              goto LABEL_25;
            if ( ((int (__fastcall *)(IStream *, _QWORD, __int64, _DWORD *))this[1]->lpVtbl->Seek)(
                   this[1],
                   0LL,
                   1LL,
                   v14 + 4) < 0 )
              goto LABEL_25;
            v7 = ((__int64 (__fastcall *)(IStream *, LPVOID, __int64))this[1]->lpVtbl->Seek)(this[1], pv, 1LL);
            if ( v7 < 0 )
              goto LABEL_25;
            v14[6] = (_DWORD)pv;
          }
        }
        else
        {
          v7 = -2147467259;
        }
        if ( v7 < 0 )
        {
LABEL_25:
          for ( j = 0; ; ++j )
          {
            v16 = (struct _DSA *)*this;
            v17 = *this ? *(_DWORD *)v16 : 0;
            if ( j >= v17 )
              break;
            v18 = g_pfn_DSA_GetItemPtr(v16, j);
            *((_DWORD *)v18 + 6) = 0;
            SafeRelease<IUpdatableItemSet>((__int64 *)v18 + 1);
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
  return (unsigned int)v7;
}

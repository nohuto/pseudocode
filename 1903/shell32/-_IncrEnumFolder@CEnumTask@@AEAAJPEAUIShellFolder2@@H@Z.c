/*
 * XREFs of ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18043C864
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804396D0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800AE0FC (-Release@CEventResult@@QEAAKXZ.c)
 *     DPA_SetPtr @ 0x180100780 (DPA_SetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x180264774 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802647D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?FlagsFromItemKeyAndStore@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z @ 0x1804157E4 (-FlagsFromItemKeyAndStore@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@@Z.c)
 *     ?ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x180439F28 (-ItemStore_StealToInsertItem@@YAJPEAUIItemStore@@PEAPEAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PEAUIProper.c)
 *     ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x180439FBC (-NextItemBatch@CEnumLock@@QEAAJPEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18043A2E0 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18043A5A4 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18043B73C (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18043BF28 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x18043CCB0 (-_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x18043D3BC (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x18043D63C (-_ShouldPostBatch@CEnumTask@@AEAAHKI@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18043D698 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x18043D7BC (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18043D8F8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 */

__int64 __fastcall CEnumTask::_IncrEnumFolder(CEnumTask *this, struct IShellFolder2 *a2, int a3)
{
  struct IShellFolder2 *v3; // r12
  int v5; // esi
  int started; // r14d
  int v7; // eax
  unsigned int *v8; // rdi
  CEventResult *v9; // rbx
  int v10; // eax
  struct _DPA *v11; // rbx
  int v12; // r13d
  int i; // r12d
  PVOID Ptr; // rax
  __int64 v15; // rcx
  HDSA *v16; // rcx
  unsigned int v17; // r8d
  int ShouldPostBatch; // eax
  unsigned int v19; // eax
  int v20; // ecx
  int *v21; // rax
  int v22; // ecx
  int *v23; // rcx
  int v24; // edx
  _BYTE *v26; // [rsp+20h] [rbp-49h]
  struct _DSA *v27; // [rsp+30h] [rbp-39h] BYREF
  struct _DSA *v28; // [rsp+38h] [rbp-31h] BYREF
  unsigned int TickCount; // [rsp+40h] [rbp-29h]
  int v30; // [rsp+44h] [rbp-25h] BYREF
  struct IShellFolder2 *v31; // [rsp+48h] [rbp-21h]
  HDPA hdpa; // [rsp+50h] [rbp-19h] BYREF
  int v33; // [rsp+58h] [rbp-11h]
  CEventResult *v34; // [rsp+60h] [rbp-9h] BYREF
  CEnumLock *v35; // [rsp+68h] [rbp-1h] BYREF
  void *p; // [rsp+70h] [rbp+7h] BYREF
  struct IItemStoreOwner *v37; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v38[8]; // [rsp+80h] [rbp+17h] BYREF

  v33 = a3;
  v3 = a2;
  v31 = a2;
  CEnumTask::_EmptyViewForIncrEnum(this);
  v5 = 0;
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IItemStoreOwner **))this + 15))(
              *((_QWORD *)this + 15),
              &GUID_35c22fea_79f6_4d3d_ae15_1699cbf54721,
              &v37);
  if ( started < 0 )
    return (unsigned int)started;
  started = CEnumTask::_StartEnumThread(this, &v34, &v35);
  if ( started < 0 )
    goto LABEL_61;
  v7 = 0;
  TickCount = 0;
  v30 = 0;
  v8 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  while ( 2 )
  {
    v9 = v34;
    if ( v7 )
      goto LABEL_47;
    WaitForSingleObject(*((HANDLE *)v34 + 1), *((_DWORD *)this + 38));
    started = CEnumTask::_ShouldQuit(this);
    if ( started < 0 )
      goto LABEL_47;
    hdpa = 0LL;
    do
    {
      v10 = CEnumLock::NextItemBatch((__int64)v35, (int **)&hdpa, &v30);
      v11 = hdpa;
      if ( v10 )
        break;
      if ( hdpa )
        v12 = *(_DWORD *)hdpa;
      else
        v12 = 0;
      for ( i = 0; started >= 0 && i < v12; ++i )
      {
        started = CEnumTask::_ShouldQuit(this);
        if ( started < 0 )
          continue;
        if ( v8
          || (TickCount = GetTickCount(), CDSA_Base<tagITEMKEY>::Create(&v27, 256), (v8 = (unsigned int *)v27) != 0LL) )
        {
          Ptr = g_pfn_DPA_GetPtr(v11, i);
          v15 = *((_QWORD *)this + 15);
          p = Ptr;
          v26 = v38;
          started = ItemStore_StealToInsertItem(v15, (struct _ITEMID_CHILD **)&p);
          if ( started >= 0 )
          {
            if ( v33 )
              CEnumTask::_FilterItem(this, v37, (const struct tagITEMKEY *)v38, (IShellFolder *)v31);
            if ( (FlagsFromItemKeyAndStore((__int64)v37, (__int64)v38) & 2) != 0 )
            {
              if ( !v28 && !CDSA_Base<tagITEMKEY>::Create(&v28, 256) )
              {
                started = -2147024882;
                goto LABEL_28;
              }
              v16 = &v28;
            }
            else
            {
              v16 = &v27;
            }
            started = CDSA_Base<tagITEMKEY>::AppendItem(v16, v38, 0LL);
            if ( started >= 0 && CEnumTask::_ShouldPostBatch(this, TickCount, *v8) )
            {
              CEnumTask::_IncrFillEnumToView(this, 0);
              CDSA_Base<_tagpropertykey>::Destroy(&v27);
              CDSA_Base<_tagpropertykey>::Destroy(&v28);
              v8 = (unsigned int *)v27;
            }
          }
LABEL_28:
          g_pfn_DPA_SetPtr(v11, i, p);
          continue;
        }
        started = -2147024882;
      }
      if ( v11 )
      {
        g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        v11 = 0LL;
        hdpa = 0LL;
      }
    }
    while ( started >= 0 );
    if ( started < 0 )
    {
      v3 = v31;
    }
    else
    {
      if ( v8 )
        v17 = *v8;
      else
        v17 = 0;
      ShouldPostBatch = CEnumTask::_ShouldPostBatch(this, TickCount, v17);
      v3 = v31;
      if ( ShouldPostBatch )
      {
        CEnumTask::_IncrFillEnumToView(this, 0);
        CDSA_Base<_tagpropertykey>::Destroy(&v27);
        CDSA_Base<_tagpropertykey>::Destroy(&v28);
        v8 = (unsigned int *)v27;
      }
    }
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    if ( started >= 0 )
    {
      v7 = v30;
      continue;
    }
    break;
  }
  v9 = v34;
LABEL_47:
  if ( started == -2147023673 )
    CEnumLock::SetState((__int64)v35, 2);
  if ( started >= 0 )
  {
    v19 = v8 ? *v8 : 0;
    if ( v19 || (!v28 ? (v20 = 0) : (v20 = *(_DWORD *)v28), v20 || (*((_BYTE *)this + 172) & 2) != 0) )
      CEnumTask::_IncrFillEnumToView(this, 1);
  }
  CDSA_Base<_tagpropertykey>::Destroy(&v27);
  CDSA_Base<_tagpropertykey>::Destroy(&v28);
  CEventResult::Release(v9);
  CEnumLock::Release(v35);
LABEL_61:
  (*(void (__fastcall **)(struct IItemStoreOwner *))(*(_QWORD *)v37 + 16LL))(v37);
  if ( started >= 0 )
  {
    v21 = (int *)*((_QWORD *)this + 13);
    v22 = v21 ? *v21 : 0;
    if ( v22 > 200 || ((v23 = (int *)*((_QWORD *)this + 22)) == 0LL ? (v24 = 0) : (v24 = *v23), v24) )
    {
      if ( v21 )
        v5 = *v21;
      if ( v5 > 200 )
        CEnumTask::_SortItems(this, (char *)this + 104, v3, *((_QWORD *)this + 15), v26);
      CEnumTask::_PushBatchToView(
        (_DWORD)this,
        (_DWORD)v3,
        (_DWORD)this + 104,
        (_DWORD)this + 112,
        *((_QWORD *)this + 15));
    }
  }
  return (unsigned int)started;
}

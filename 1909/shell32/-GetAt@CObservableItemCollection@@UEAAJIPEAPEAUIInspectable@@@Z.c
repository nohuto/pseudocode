/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803A8590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x18026624C (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A5904 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A8514 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803A9B50 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AD818 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803ADB30 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x1803B0124 (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x1803B027C (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x1803B03B8 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // ebx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v14; // r15d
  int v15; // ebx
  int Item; // eax
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v5 = a2;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v19) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              &v19,
              (__int64 *)&v21) < 0
    || (CurrentVersion = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v12 = *((_DWORD *)this + 82);
        if ( v12 <= v5 )
        {
          if ( v9 + v12 - 1 >= v5 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_32;
          }
          v5 -= v9;
        }
      }
    }
    else
    {
      v10 = v9 + v5;
      if ( *((_DWORD *)this + 82) >= v5 )
        v10 = v5;
      v5 = v10;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v20);
    if ( CurrentVersion >= 0 )
    {
      v6 = v20;
      if ( v20 == *((_DWORD *)this + 81) )
      {
        v11 = v5;
LABEL_30:
        Item = CObservableItemCollection::_GetItem(this, v6, v11, a3);
        goto LABEL_31;
      }
      if ( *((_QWORD *)this + 23) )
        CurrentVersion = 0;
      else
        CurrentVersion = CheckAndReportError(2147500037LL);
      if ( CurrentVersion >= 0 )
      {
        v13 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 23), v5, v7, &v18);
        v14 = v18;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
        {
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v20, this, v5, v20, v18);
        }
        v15 = v13 - 1;
        if ( !v15 )
        {
          v6 = v20;
          v11 = v14;
          goto LABEL_30;
        }
        if ( v15 != 1 )
        {
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
LABEL_31:
          CurrentVersion = Item;
          goto LABEL_32;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
          goto LABEL_35;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, this);
      }
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
  {
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v5, (__int64)*a3);
  }
LABEL_35:
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)CurrentVersion;
}

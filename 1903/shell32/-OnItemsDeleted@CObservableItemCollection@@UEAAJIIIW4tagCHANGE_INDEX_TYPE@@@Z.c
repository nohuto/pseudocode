/*
 * XREFs of ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803AB2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803A5140 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803A5898 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803A5898.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803AC648 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x1803AFC3C (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_qd @ 0x1803B07E0 (WPP_SF_qd.c)
 */

__int64 __fastcall CObservableItemCollection::OnItemsDeleted(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // r14
  int v5; // esi
  CObservableItemCollection *v6; // rbx
  int v8; // ebp
  unsigned __int64 v9; // rdx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)(a1 + 244) = a2;
  v4 = (int *)(a1 + 248);
  *(_DWORD *)(a1 + 248) = a3;
  v5 = a4;
  v6 = (CObservableItemCollection *)(a1 - 80);
  if ( a4 )
  {
    v11 = 2;
    v8 = 1 - a4;
    do
    {
      --*(_DWORD *)(a1 + 236);
      v9 = (unsigned int)*v4;
      *(_DWORD *)(a1 + 252) = v8;
      if ( *(_QWORD *)(a1 + 208) > v9 )
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(a1 + 200);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      {
        v6 = (CObservableItemCollection *)(a1 - 80);
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, a3, a1 - 80, *v4);
      }
      v12 = 0LL;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v12,
                  &v11,
                  v4) < 0 )
        v6 = (CObservableItemCollection *)(a1 - 80);
      else
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          (RTL_SRWLOCK *)(a1 + 112),
          (__int64)v6,
          v12);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      ++v8;
      --v5;
    }
    while ( v5 );
  }
  CObservableItemCollection::_SendPropertyChangedNotification(v6, L"System_ItemCount");
  return 0LL;
}

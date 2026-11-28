/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803E3C90
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1803DF2A0 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x1803DF7C0 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180224068 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x180356478 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803D96C0 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803D9E7C (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803D9E7C.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803DA4DC (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x1803DA854 (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803DB3B0 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803E0260 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x1803E1E34 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803E21B8 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803E2B30 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x1803E4D50 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // bl
  int CurrentSizeAndVersion; // edi
  __int64 *v4; // rax
  int v5; // r12d
  __int64 *v6; // rbx
  __int64 v7; // rdi
  CObservableItemCollectionSink *v8; // rsi
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // r14
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v12)(_QWORD, GUID *, __int64 *); // r14
  _DWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v17; // [rsp+48h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  __int64 v20[6]; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v21; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+94h] [rbp+3h] BYREF
  __int64 v23; // [rsp+98h] [rbp+7h] BYREF
  struct IObjectCollection *v24; // [rsp+A0h] [rbp+Fh] BYREF
  CObservableItemCollectionSink *v25; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+B8h] [rbp+27h] BYREF

  ++*((_DWORD *)this + 42);
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v21, &v22);
  if ( *((_BYTE *)this + 336) != (CurrentSizeAndVersion == -2147483638) )
  {
    *((_BYTE *)this + 336) = CurrentSizeAndVersion == -2147483638;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
  if ( CurrentSizeAndVersion >= 0 && v21 && *((_DWORD *)this + 79) )
  {
    v23 = 0LL;
    v17 = &v23;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v4) >= 0 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
      v5 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v24);
      if ( v5 >= 0 )
      {
        v6 = (__int64 *)*((_QWORD *)this + 44);
        v17 = v6;
        if ( v6 )
          (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
        v7 = *((_QWORD *)this + 22);
        v19 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
        v8 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v25 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
        v27 = 0LL;
        v26 = 0LL;
        v9 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22);
        v10 = **v9;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        if ( v10(v9, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v27) >= 0
          || (v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22),
              v12 = **v11,
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26),
              v12(v11, &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4, &v26) >= 0) )
        {
          v18 = v23;
          if ( v23 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          ProcessResetEvent(v21, v22, (__int64)v6, v7, v8, (__int64)v24, &v18);
        }
        else
        {
          v13 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v20,
                            &v21,
                            &v22,
                            (__int64 *)&v17,
                            &v19,
                            &v25,
                            &v24,
                            &v23);
          v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v14, v13);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v20);
        }
        v2 = v5 >= 0;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v24);
    }
    v15 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else if ( CurrentSizeAndVersion != -2147483638 )
  {
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v21, v22);
    v25 = 0LL;
    LODWORD(v23) = 0;
    LODWORD(v24) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                (__int64 *)&v25,
                &v24,
                (int *)&v23) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)this + 24,
        (__int64)this,
        (__int64)v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  }
  return v2 ? 0x8000000A : 0;
}

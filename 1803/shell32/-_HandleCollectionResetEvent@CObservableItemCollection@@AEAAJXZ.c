/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180349B88
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803459A0 (-OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x180345D30 (-OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18021B3F8 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1802BF990 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803408A4 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x180340FE0 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_180340FE0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803415C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_183c6780391331a899f97b441430d141___.c)
 *     _lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_ @ 0x1803418DC (_lambda_183c6780391331a899f97b441430d141_--_lambda_183c6780391331a899f97b441430d141_.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x180342338 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x180346630 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z @ 0x180348014 (-_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z.c)
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x180348300 (-_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180348C3C (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18034A9D4 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // bl
  int CurrentSizeAndVersion; // edi
  char v4; // al
  __int64 *v5; // rax
  int v6; // r15d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  CObservableItemCollectionSink *v9; // rsi
  _DWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v14; // [rsp+48h] [rbp-39h] BYREF
  CObservableItemCollectionSink *v15; // [rsp+50h] [rbp-31h] BYREF
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v17[48]; // [rsp+60h] [rbp-21h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v19; // [rsp+94h] [rbp+13h] BYREF
  __int64 v20; // [rsp+98h] [rbp+17h] BYREF
  struct IObjectCollection *v21; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v24; // [rsp+B8h] [rbp+37h] BYREF

  ++*((_DWORD *)this + 42);
  v2 = 0;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(this, &v18, &v19);
  v4 = CurrentSizeAndVersion == -2147483638;
  if ( *((_BYTE *)this + 336) != v4 )
  {
    *((_BYTE *)this + 336) = v4;
    CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
  }
  if ( CurrentSizeAndVersion >= 0 && v18 && *((_DWORD *)this + 79) )
  {
    v20 = 0LL;
    v14 = &v20;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v5) >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v21);
      v6 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v21);
      if ( v6 >= 0 )
      {
        v7 = (__int64 *)*((_QWORD *)this + 44);
        v14 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64 *))(*v7 + 8))(v7);
        v8 = *((_QWORD *)this + 22);
        v22 = v8;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
        v9 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v15 = v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
        v24 = 0LL;
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
               *((_QWORD *)this + 22),
               &GUID_f7d7e387_43a0_42f0_8795_ba97ca511003,
               &v24) >= 0
          || (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23),
              (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 22))(
                *((_QWORD *)this + 22),
                &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4,
                &v23) >= 0) )
        {
          v16 = v20;
          if ( v20 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          ProcessResetEvent(v18, v19, (__int64)v7, v8, v9, (__int64)v21, &v16);
        }
        else
        {
          v10 = (_DWORD *)lambda_183c6780391331a899f97b441430d141_::_lambda_183c6780391331a899f97b441430d141_(
                            (__int64)v17,
                            &v18,
                            &v19,
                            (__int64 *)&v14,
                            &v22,
                            &v15,
                            &v21,
                            &v20);
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v11, v10);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_((__int64)v17);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        v2 = v6 >= 0;
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v21);
    }
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else if ( CurrentSizeAndVersion != -2147483638 )
  {
    CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v18, v19);
    v22 = 0LL;
    LODWORD(v20) = 0;
    LODWORD(v21) = 0;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v22,
                &v21,
                (int *)&v20) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)this + 24,
        (__int64)this,
        v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  }
  return v2 ? 0x8000000A : 0;
}

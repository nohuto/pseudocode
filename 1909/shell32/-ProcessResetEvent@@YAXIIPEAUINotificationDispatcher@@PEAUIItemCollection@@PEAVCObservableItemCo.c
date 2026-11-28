/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803AB0A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x1803AC0F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AE6E8 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180011CF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A59CC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803A45B4 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@$$V@@YA-AV-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A57E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803A5C70 (CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___--CDispatchNotification__lambda.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803A6558 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803A7F00 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     WPP_SF_qd @ 0x1803B0180 (WPP_SF_qd.c)
 */

__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        __int64 *a7)
{
  __int64 result; // rax
  bool v10; // si
  _QWORD *v11; // rbx
  signed int v12; // edi
  unsigned int i; // r14d
  __int64 v14; // rdx
  TranslateResetEvent *v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rdx
  TranslateResetEvent *v18; // rcx
  __int64 v19; // r8
  LPVOID v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned int v24; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-65h]
  __int64 v26; // [rsp+40h] [rbp-61h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v29[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v30; // [rsp+60h] [rbp-41h] BYREF
  __int64 v31; // [rsp+68h] [rbp-39h]
  CObservableItemCollectionSink *v32; // [rsp+70h] [rbp-31h]
  __int64 v33; // [rsp+78h] [rbp-29h]
  __int64 v34; // [rsp+80h] [rbp-21h] BYREF
  _QWORD *v35; // [rsp+88h] [rbp-19h] BYREF
  __int64 v36; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v37; // [rsp+98h] [rbp-9h] BYREF
  int v38; // [rsp+9Ch] [rbp-5h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-1h] BYREF

  v32 = a5;
  v31 = a6;
  v33 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v37);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>,>((__int64 *)&v35);
    v11 = v35;
    v12 = 0;
    if ( !v35 )
      v12 = -2147024882;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_31;
      if ( i >= v37 || i >= a1 )
        break;
      v36 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v36);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v31 + 32LL))(
             v31,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v36) >= 0 )
      {
        v34 = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v34);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                i,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v34);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 64LL))(v34, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v34 + 48LL))(v34, v36, &v38) < 0 || v38 )
            {
              v25 = 0;
              v12 = 0;
              v26 = 0LL;
              v17 = v11[2];
              v24 = i;
              if ( v17 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v11 + 1),
                            v17 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v18 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v18 )
                  TranslateResetEvent::TranslateResetEvent(v18, (const struct TranslateResetEvent *)&v24);
              }
              v16 = &v26;
            }
            else
            {
              v30 = v34;
              v29[0] = i;
              v29[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
              v12 = 0;
              v14 = v11[2];
              if ( v14 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v11 + 1),
                            v14 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v15 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v15 )
                  TranslateResetEvent::TranslateResetEvent(v15, (const struct TranslateResetEvent *)v29);
              }
              v16 = &v30;
            }
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v16);
          }
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v34);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v32);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v36);
    }
    if ( v12 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, v19, a4, v12);
      }
      v12 = -2147467259;
      goto LABEL_37;
    }
    if ( v10 )
      goto LABEL_38;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v12 = -2147483636;
LABEL_37:
    v11 = v35;
LABEL_38:
    v39 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v39) >= 0 )
    {
      v25 = a2;
      v24 = a1;
      LODWORD(v26) = v12;
      v27 = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
      v28 = v39;
      if ( v39 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
      v20 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
      if ( v20 )
      {
        v21 = CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___(
                (__int64)v20,
                (__int64)&v24);
        if ( v21 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 24LL))(v33, v21);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
    result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  }
  v22 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return result;
}

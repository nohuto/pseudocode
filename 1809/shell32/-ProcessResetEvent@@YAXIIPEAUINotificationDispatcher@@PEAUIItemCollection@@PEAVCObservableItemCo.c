/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803AD2E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x1803AE2F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803B08EC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A39AC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___ @ 0x1803A6604 (BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803A69C4 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA-AV-$ComPtr@V.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A7C18 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803A89A0 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803AA230 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     WPP_SF_qd @ 0x1803B23A0 (WPP_SF_qd.c)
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
  __int64 v20; // rcx
  unsigned int v22; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-65h]
  __int64 v24; // [rsp+40h] [rbp-61h] BYREF
  _QWORD *v25; // [rsp+48h] [rbp-59h] BYREF
  __int64 v26; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v27[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v28; // [rsp+60h] [rbp-41h] BYREF
  __int64 v29; // [rsp+68h] [rbp-39h]
  CObservableItemCollectionSink *v30; // [rsp+70h] [rbp-31h]
  __int64 v31; // [rsp+78h] [rbp-29h]
  __int64 v32; // [rsp+80h] [rbp-21h] BYREF
  _QWORD *v33; // [rsp+88h] [rbp-19h] BYREF
  __int64 v34; // [rsp+90h] [rbp-11h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-9h] BYREF
  int v36; // [rsp+9Ch] [rbp-5h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-1h] BYREF

  v30 = a5;
  v29 = a6;
  v31 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, a3, a4, a1);
  }
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v35);
  if ( (int)result >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>>((__int64 *)&v33);
    v11 = v33;
    v12 = 0;
    if ( !v33 )
      v12 = -2147024882;
    for ( i = 0; v10; ++i )
    {
      if ( v12 < 0 )
        goto LABEL_31;
      if ( i >= v35 || i >= a1 )
        break;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v29 + 32LL))(
             v29,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v34) >= 0 )
      {
        v32 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                i,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                &v32);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 64LL))(v32, 0LL, 0LL);
          if ( v12 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v32 + 48LL))(v32, v34, &v36) < 0 || v36 )
            {
              v23 = 0;
              v12 = 0;
              v24 = 0LL;
              v17 = v11[2];
              v22 = i;
              if ( v17 != v11[4]
                || (v12 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            (__int64)(v11 + 1),
                            v17 + 1),
                    v12 >= 0) )
              {
                ++v11[2];
                v18 = (TranslateResetEvent *)(v11[1] - 16LL + 16LL * v11[2]);
                if ( v18 )
                  TranslateResetEvent::TranslateResetEvent(v18, (const struct TranslateResetEvent *)&v22);
              }
              v16 = &v24;
            }
            else
            {
              v28 = v32;
              v27[0] = i;
              v27[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v28);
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
                  TranslateResetEvent::TranslateResetEvent(v15, (const struct TranslateResetEvent *)v27);
              }
              v16 = &v28;
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v16);
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v32);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v30);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v34);
    }
    if ( v12 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
    v12 = -2147483636;
LABEL_37:
    v11 = v33;
LABEL_38:
    v37 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(a7, &v37) >= 0 )
    {
      v23 = a2;
      v22 = a1;
      LODWORD(v24) = v12;
      v25 = v11;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
      v26 = v37;
      if ( v37 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
      BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a_(v31, (__int64)&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  }
  v20 = *a7;
  if ( *a7 )
  {
    *a7 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return result;
}

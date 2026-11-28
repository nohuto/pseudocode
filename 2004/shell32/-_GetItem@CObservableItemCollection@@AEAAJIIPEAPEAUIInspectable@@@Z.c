/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803E2F94
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803DD550 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AAFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180224068 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x180356478 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803D87E0 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D8970 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803DC800 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803E1260 (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803E2C30 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803E4E4C (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  unsigned __int64 v5; // r13
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  int v10; // esi
  __int64 v11; // rbx
  struct IUnknown *v12; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  struct IUnknown *v18; // rbx
  HRESULT (__stdcall *v19)(IUnknown *, const IID *const, void **); // rdi
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, _QWORD, __int64 *); // rbx
  __int64 *v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v29; // [rsp+48h] [rbp-31h]
  __int64 *v30; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v31[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *v33; // [rsp+68h] [rbp-11h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  __int64 v35; // [rsp+78h] [rbp-1h] BYREF

  v5 = a3;
  v33 = 0LL;
  v35 = 0LL;
  v8 = *((_QWORD *)this + 22);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 56LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
  v10 = v9(v8, a2, (unsigned int)v5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v35);
  if ( v10 >= 0 )
  {
    v34 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v11 = v29;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    v10 = Windows::Foundation::ActivateInstance<IInspectable>(v11, &v34);
    if ( v10 < 0 )
      goto LABEL_41;
    v10 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v34, (__int64 *)&v33);
    if ( v10 < 0 )
      goto LABEL_41;
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v33->lpVtbl[1].QueryInterface)(v33, v35);
    if ( v10 < 0 )
      goto LABEL_41;
    CObservableItemCollection::_SetWindowOnItem(this, v33);
    *(_QWORD *)v31 = 0LL;
    v12 = v33;
    QueryInterface = v33->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v31);
    v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))QueryInterface)(
            v12,
            &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
            v31);
    if ( v10 >= 0 )
    {
      v14 = *((_QWORD *)this + 34);
      if ( v14 )
      {
        v30 = 0LL;
        v15 = *(int (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v14 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        if ( v15(v14, 0LL, v34, &v30) >= 0 && v30 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v31 + 48LL))(*(_QWORD *)v31, 0LL);
        if ( v10 >= 0 )
        {
          v16 = *((_QWORD *)this + 34);
          v17 = *(int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v16 + 48LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          if ( v17(v16, 1LL, v34, &v30) >= 0 && v30 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v31 + 48LL))(*(_QWORD *)v31, 1LL);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v31 + 56LL))(
                    *(_QWORD *)v31,
                    *((_QWORD *)this + 34));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      }
      else
      {
        if ( *((_QWORD *)this + 30) )
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v31 + 48LL))(*(_QWORD *)v31, 0LL);
        if ( v10 < 0 )
          goto LABEL_40;
        if ( *((_QWORD *)this + 31) )
          v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v31 + 48LL))(*(_QWORD *)v31, 1LL);
      }
      if ( v10 >= 0 )
      {
        v30 = 0LL;
        v18 = v33;
        v19 = v33->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v19)(
                v18,
                &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
                &v30);
        if ( v10 >= 0 )
        {
          v20 = *((_QWORD *)this + 33);
          if ( v20 )
          {
            v32 = 0LL;
            v21 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
            v10 = v21(v20, v34, &v32);
            if ( v10 >= 0 )
              v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v30 + 48))(v30, v32);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
          }
          else
          {
            v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v30 + 48))(v30, *((_QWORD *)this + 32));
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        if ( v10 >= 0 )
        {
          v32 = 0LL;
          v30 = &v32;
          v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v30);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v33, v22) >= 0 )
          {
            if ( v5 >= *((_QWORD *)this + 36) )
            {
              v30 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 35,
                (unsigned int)(v5 + 1),
                (__int64 *)&v30);
            }
            v23 = *((_QWORD *)this + 35);
            v24 = *(_QWORD *)(v23 + 8 * v5);
            v25 = v32;
            if ( v24 != v32 )
            {
              if ( v32 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
                v24 = *(_QWORD *)(v23 + 8 * v5);
              }
              *(_QWORD *)(v23 + 8 * v5) = v25;
              if ( v24 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
            }
          }
          v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v33->lpVtbl->QueryInterface)(
                  v33,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a4);
          v26 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
      }
    }
LABEL_40:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v31);
LABEL_41:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    goto LABEL_45;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v31) >= 0 && v31[0] != a2 )
  {
    v10 = 0;
    *a4 = 0LL;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 23), 0);
  }
LABEL_45:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  return (unsigned int)v10;
}

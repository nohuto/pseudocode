/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AFD20
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803AA8C0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802618C0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x18031D7B4 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A60D0 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A61F4 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A9C00 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803AE258 (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AFA08 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x1803B18F4 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // r15
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct IUnknown *v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 *v24; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v25[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *v27; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+70h] [rbp-9h] BYREF
  __int64 v29; // [rsp+78h] [rbp-1h] BYREF

  v4 = *((_QWORD *)this + 22);
  v6 = a3;
  v27 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v29);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 56LL))(
         v4,
         a2,
         (unsigned int)v6,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v29);
  if ( v9 >= 0 )
  {
    v28 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v10 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v9 = Windows::Foundation::ActivateInstance<IInspectable>(v10, &v28);
    if ( v9 < 0 )
      goto LABEL_41;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v28, (__int64 *)&v27);
    if ( v9 < 0 )
      goto LABEL_41;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v27->lpVtbl[1].QueryInterface)(v27, v29);
    if ( v9 < 0 )
      goto LABEL_41;
    CObservableItemCollection::_SetWindowOnItem(this, v27);
    *(_QWORD *)v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v27->lpVtbl->QueryInterface)(
           v27,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           v25);
    if ( v9 >= 0 )
    {
      v11 = *((_QWORD *)this + 34);
      if ( v11 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 **))(*(_QWORD *)v11 + 48LL))(v11, 0LL, v28, &v24) >= 0
          && v24 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, 0LL);
        }
        if ( v9 >= 0 )
        {
          v12 = *((_QWORD *)this + 34);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 **))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 1LL,
                 v28,
                 &v24) >= 0
            && v24 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, 1LL);
          }
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v25 + 56LL))(
                   *(_QWORD *)v25,
                   *((_QWORD *)this + 34));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      }
      else
      {
        if ( *((_QWORD *)this + 30) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, 0LL);
        if ( v9 < 0 )
          goto LABEL_40;
        if ( *((_QWORD *)this + 31) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v25 + 48LL))(*(_QWORD *)v25, 1LL);
      }
      if ( v9 >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v27->lpVtbl->QueryInterface)(
               v27,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v24);
        if ( v9 >= 0 )
        {
          v13 = *((_QWORD *)this + 33);
          if ( v13 )
          {
            v26 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v28, &v26);
            if ( v9 >= 0 )
              v9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v24 + 48))(v24, v26);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v24 + 48))(v24, *((_QWORD *)this + 32));
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        if ( v9 >= 0 )
        {
          v14 = v27;
          v24 = &v26;
          v26 = 0LL;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v24);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v14, v15) >= 0 )
          {
            if ( v6 >= *((_QWORD *)this + 36) )
            {
              v24 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 35,
                (unsigned int)(v6 + 1),
                (__int64 *)&v24);
            }
            v16 = *((_QWORD *)this + 35);
            v17 = v26;
            v18 = *(_QWORD *)(v16 + 8 * v6);
            if ( v18 != v26 )
            {
              if ( v26 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
                v18 = *(_QWORD *)(v16 + 8 * v6);
              }
              *(_QWORD *)(v16 + 8 * v6) = v17;
              if ( v18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
          v19 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v27->lpVtbl->QueryInterface)(
                  v27,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a4);
          v20 = v26;
          v9 = v19;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
      }
    }
LABEL_40:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v25);
LABEL_41:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    goto LABEL_45;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v25) >= 0 && v25[0] != a2 )
  {
    *a4 = 0LL;
    v9 = 0;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 23), 0);
  }
LABEL_45:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v9;
}

/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x180349038
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180343EF0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18021B3F8 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1802BF990 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18033FCA8 (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033FDC0 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180343328 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?Resize@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x18034751C (-Resize@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Micr.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180348D34 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18034AAC4 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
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
  struct IUnknown *v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 *v23; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v24[2]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h] BYREF
  struct IUnknown *v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  __int64 v28; // [rsp+78h] [rbp-1h] BYREF

  v4 = *((_QWORD *)this + 22);
  v6 = a3;
  v26 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 56LL))(
         v4,
         a2,
         (unsigned int)v6,
         &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
         &v28);
  if ( v9 >= 0 )
  {
    v27 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(v22, &v27);
    if ( v9 < 0 )
      goto LABEL_41;
    v9 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v27, (__int64 *)&v26);
    if ( v9 < 0 )
      goto LABEL_41;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v26->lpVtbl[1].QueryInterface)(v26, v28);
    if ( v9 < 0 )
      goto LABEL_41;
    CObservableItemCollection::_SetWindowOnItem(this, v26);
    *(_QWORD *)v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))v26->lpVtbl->QueryInterface)(
           v26,
           &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
           v24);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)this + 34);
      if ( v10 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 **))(*(_QWORD *)v10 + 48LL))(v10, 0LL, v27, &v23) >= 0
          && v23 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, 0LL);
        }
        if ( v9 >= 0 )
        {
          v11 = *((_QWORD *)this + 34);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 **))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 1LL,
                 v27,
                 &v23) >= 0
            && v23 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, 1LL);
          }
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v24 + 56LL))(
                   *(_QWORD *)v24,
                   *((_QWORD *)this + 34));
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      else
      {
        if ( *((_QWORD *)this + 30) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, 0LL);
        if ( v9 < 0 )
          goto LABEL_40;
        if ( *((_QWORD *)this + 31) )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v24 + 48LL))(*(_QWORD *)v24, 1LL);
      }
      if ( v9 >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v26->lpVtbl->QueryInterface)(
               v26,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v23);
        if ( v9 >= 0 )
        {
          v12 = *((_QWORD *)this + 33);
          if ( v12 )
          {
            v25 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
            v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v27, &v25);
            if ( v9 >= 0 )
              v9 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v23 + 48))(v23, v25);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v23 + 48))(v23, *((_QWORD *)this + 32));
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( v9 >= 0 )
        {
          v13 = v26;
          v23 = &v25;
          v25 = 0LL;
          v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v23);
          if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v13, v14) >= 0 )
          {
            if ( v6 >= *((_QWORD *)this + 36) )
            {
              v23 = 0LL;
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::Resize(
                (_QWORD *)this + 35,
                (unsigned int)(v6 + 1),
                (__int64 *)&v23);
            }
            v15 = *((_QWORD *)this + 35);
            v16 = v25;
            v17 = *(_QWORD *)(v15 + 8 * v6);
            if ( v17 != v25 )
            {
              if ( v25 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
                v17 = *(_QWORD *)(v15 + 8 * v6);
              }
              *(_QWORD *)(v15 + 8 * v6) = v16;
              if ( v17 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
          v18 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v26->lpVtbl->QueryInterface)(
                  v26,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a4);
          v19 = v25;
          v9 = v18;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
      }
    }
LABEL_40:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
LABEL_41:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    goto LABEL_45;
  }
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v24) >= 0 && v24[0] != a2 )
  {
    *a4 = 0LL;
    v9 = 0;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 23), 0);
  }
LABEL_45:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v9;
}

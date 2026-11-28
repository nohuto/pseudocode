/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x180243680
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x18023AFE8 (--$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64___lambda_69c673f3539e8ca6fa0ebd32691871af___ @ 0x180061058 (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--.c)
 *     _lambda_69c673f3539e8ca6fa0ebd32691871af_::_lambda_69c673f3539e8ca6fa0ebd32691871af_ @ 0x1800611D4 (_lambda_69c673f3539e8ca6fa0ebd32691871af_--_lambda_69c673f3539e8ca6fa0ebd32691871af_.c)
 *     _lambda_69c673f3539e8ca6fa0ebd32691871af_::__lambda_69c673f3539e8ca6fa0ebd32691871af_ @ 0x1800612B8 (_lambda_69c673f3539e8ca6fa0ebd32691871af_--__lambda_69c673f3539e8ca6fa0ebd32691871af_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@Z @ 0x18023A624 (--$AsWeak@VModalExperienceDialog@@@WRL@Microsoft@@YAJPEAVModalExperienceDialog@@PEAVWeakRef@01@@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18023AC10 (--$GetActivationFactory@V-$ComPtr@UIPopupClientStatics@Popups@Shell@Internal@Windows@@@WRL@Micro.c)
 *     ??4?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z @ 0x18023DDA4 (--4-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAAEAV012@PEAVModalExperienceDialog@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413B4 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180242D50 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180243468 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(
        ModalExperienceDialog *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // r10
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // rcx
  __int64 v11; // r8
  HRESULT v12; // eax
  HRESULT AgileReference; // ebx
  LPVOID v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  IUnknown *v18; // rbx
  IAgileReference **v19; // rsi
  IAgileReference *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rbx
  _QWORD *v24; // r14
  __int64 *v25; // rax
  int v26; // eax
  _QWORD *v27; // rax
  __int64 v28; // rsi
  __int64 v29; // r9
  __int64 v30; // rdx
  int refreshed; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v35; // [rsp+38h] [rbp-49h] BYREF
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-41h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-31h] BYREF
  __int64 v39; // [rsp+58h] [rbp-29h] BYREF
  __int64 v40; // [rsp+60h] [rbp-21h] BYREF
  __int64 v41; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v42[2]; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v43[2]; // [rsp+80h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v45; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v42[1] = (__int64 *)-2LL;
  v6 = a2;
  if ( *((_QWORD *)this + 16) != a2 )
  {
    if ( a2 )
    {
      v8 = *(_QWORD *)(a2 + 216);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 216), v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
        (Microsoft::WRL::Details *)(2 * v8 + 16),
        (volatile int *)a2);
    }
LABEL_9:
    v41 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = v6;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v41);
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((char *)this + 136, a3);
  if ( !*(_BYTE *)(*((_QWORD *)this + 17) + 93LL) )
    goto LABEL_23;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v12 = CoCreateInstance(
          &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
          0LL,
          4u,
          &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
          &ppv);
  AgileReference = v12;
  if ( v12 >= 0 )
  {
    pUnk = 0LL;
    v14 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v15 = (*(__int64 (__fastcall **)(LPVOID, IUnknown **))(*(_QWORD *)v14 + 24LL))(v14, &pUnk);
    AgileReference = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 2403LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_21;
    }
    v18 = pUnk;
    v19 = (IAgileReference **)((char *)this + 240);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 30);
    if ( v18 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                         v18,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v20 = *v19;
        *v19 = ppAgileReference;
        ppAgileReference = v20;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        v16 = (unsigned int)AgileReference;
        v17 = 2405LL;
        goto LABEL_20;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_23:
    wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v10, 3u, v11);
    *((_DWORD *)this + 50) = a4;
    if ( (a4 & 2) != 0 )
      *((_DWORD *)this + 59) |= 1u;
    v40 = 0LL;
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v21 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Popups::IPopupClientStatics>>(
            v45,
            &v40);
    AgileReference = v21;
    v45 = 0LL;
    if ( v21 >= 0 )
    {
      v23 = v40;
      v24 = (_QWORD *)((char *)this + 216);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
      v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v23 + 56LL))(
              v23,
              *(unsigned int *)(*(_QWORD *)a3 + 40LL),
              (char *)this + 216);
      AgileReference = v21;
      if ( v21 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v24 + 56LL))(*v24);
        AgileReference = v21;
        if ( v21 >= 0 )
        {
          v35 = 0LL;
          v42[0] = &v35;
          v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v42);
          v26 = Microsoft::WRL::AsWeak<ModalExperienceDialog>((__int64)this, v25);
          AgileReference = v26;
          if ( v26 >= 0 )
          {
            v27 = lambda_69c673f3539e8ca6fa0ebd32691871af_::_lambda_69c673f3539e8ca6fa0ebd32691871af_(
                    v43,
                    (__int64)this,
                    (const struct Microsoft::WRL::WeakRef *)&v35);
            wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64___lambda_69c673f3539e8ca6fa0ebd32691871af___(
              &v39,
              (__int64)v27);
            lambda_69c673f3539e8ca6fa0ebd32691871af_::__lambda_69c673f3539e8ca6fa0ebd32691871af_((__int64)v43);
            v28 = v39;
            if ( v39 )
            {
              refreshed = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v24 + 80LL))(
                            *v24,
                            v39,
                            (char *)this + 224);
              AgileReference = refreshed;
              if ( refreshed >= 0 )
              {
                Microsoft::WRL::ComPtr<ModalExperienceDialog>::operator=(
                  (__int64 *)(*(_QWORD *)a3 + 56LL),
                  (__int64)this);
                refreshed = ModalExperienceDialog::RefreshModalState(this);
                AgileReference = refreshed;
                if ( refreshed >= 0 )
                {
                  v39 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  v33 = v35;
                  if ( v35 )
                  {
                    v35 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
                  }
                  AgileReference = 0;
                  goto LABEL_48;
                }
                v30 = 2476LL;
              }
              else
              {
                v30 = 2457LL;
              }
              v29 = (unsigned int)refreshed;
            }
            else
            {
              AgileReference = -2147024882;
              v29 = 2147942414LL;
              v30 = 2455LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v30,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)v29);
            if ( v28 )
            {
              v39 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2430LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v26);
          }
          v32 = v35;
          if ( v35 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
LABEL_48:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
          return (unsigned int)AgileReference;
        }
        v22 = 2427LL;
      }
      else
      {
        v22 = 2423LL;
      }
    }
    else
    {
      v22 = 2421LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_48;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2400LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AgileReference;
}

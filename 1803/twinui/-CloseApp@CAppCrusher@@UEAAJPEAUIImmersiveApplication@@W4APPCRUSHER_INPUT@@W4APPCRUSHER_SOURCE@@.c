/*
 * XREFs of ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800096B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180008CFC (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180008EFC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800093E4 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18000EA8C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___ @ 0x18005FADC (ShellPositionerHelpers--PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180096140 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z @ 0x1800B5440 (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUAC_CLOSE_INFO@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseApp(
        IUnknown **a1,
        struct IImmersiveApplication *a2,
        __int32 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // r14
  signed int ApartmentId; // edi
  __int64 v11; // r8
  __int32 v12; // ebx
  char v13; // r15
  int v14; // eax
  int v15; // ebx
  struct IApplicationView **v16; // r9
  IUnknown *v17; // rcx
  unsigned int v18; // r15d
  int v20; // [rsp+20h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  bool v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]
  char v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  void *ppvOut; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp+50h] BYREF
  __int32 v30; // [rsp+C8h] [rbp+58h] BYREF

  v9 = (unsigned __int64)(a1 + 15) & -(__int64)(a1 != 0LL);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId(&v29);
  if ( ApartmentId < 0 )
    goto LABEL_7;
  if ( v29 != *(_DWORD *)(v9 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId >= 0 )
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId,
      v20);
  CAppCrusher::_PreAppClosing((__int64)a1, a2, v11, &v30, &v29);
  v12 = v30;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  v26 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(&v24, a2);
  *(__int64 *)((char *)si128.m128i_i64 + 4) = __PAIR64__(a5, a4);
  v13 = a5;
  v26 = v29;
  si128.m128i_i32[0] = a3;
  si128.m128i_i32[3] = v12;
  v14 = CAppCrusher::_HandleConfirmAppClose((CAppCrusher *)a1, a2, a5);
  v15 = v14;
  if ( v14 == -2147483638 )
  {
    v15 = 0;
  }
  else if ( v14 >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( (int)ApplicationViewHelpers::GetViewForApplication(
                a1[4],
                (struct IUnknown *)a2,
                (struct IImmersiveApplication *)&v21,
                v16) >= 0 )
    {
      v22 = v21;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
      v17 = a1[4];
      v23 = (v13 & 1) == 0;
      ShellPositionerHelpers::PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___(v17);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v22);
    }
    if ( (unsigned int)(v30 - 1) <= 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
      if ( IUnknown_QueryService(a1[4], &guidService, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8, &ppvOut) >= 0 )
      {
        v18 = (v13 & 0x20 | 0xCu) >> 2;
        if ( (*(unsigned int (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               a2,
               v18,
               &a5) == -2147483638 )
        {
          if ( (a5 & 0x20F4E) != 0 )
          {
            v15 = CAppCrusher::_ShowPopup(a1, a5, &v24);
            if ( v15 < 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              v26 = 0;
            }
            else
            {
              v15 = -2147483638;
            }
          }
          else
          {
            (*(void (__fastcall **)(void *, struct IImmersiveApplication *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v18 & 0xFFFFFFFE,
              0LL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
    }
    if ( v15 >= 0 )
      v15 = CAppCrusher::_ProcessAppClosing(a1, (struct AC_CLOSE_INFO *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
  return (unsigned int)v15;
}

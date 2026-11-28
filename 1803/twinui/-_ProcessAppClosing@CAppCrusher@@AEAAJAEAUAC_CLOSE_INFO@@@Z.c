/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800093E4
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800096B0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1800B44E0 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180008C84 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180008DA4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18000EA8C (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000FF20 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180028950 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180042A6C (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?SHCoGetApartmentId@@YAJPEAK@Z @ 0x180042AE0 (-SHCoGetApartmentId@@YAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(IUnknown **this, struct AC_CLOSE_INFO *a2)
{
  HRESULT Service; // ebx
  unsigned __int64 v5; // r15
  signed int ApartmentId; // esi
  __int64 v7; // rbx
  struct IImmersiveMonitorManager *v8; // rdx
  int v9; // eax
  CImmersiveMonitorManager *v10; // rbx
  int (*v11)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 (__fastcall *v14)(CBackstackManager *__hidden, struct IImmersiveApplication *); // rax
  HRESULT v15; // eax
  __int64 v16; // rdx
  struct IApplicationView **v18; // r9
  int v19; // [rsp+20h] [rbp-20h]
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  CBackstackManager *v22; // [rsp+88h] [rbp+48h] BYREF
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  CImmersiveMonitorManager *v24; // [rsp+98h] [rbp+58h] BYREF

  Service = *(_QWORD *)a2 == 0LL ? 0x8007139F : 0;
  if ( !*(_QWORD *)a2 )
    return (unsigned int)Service;
  v5 = (unsigned __int64)(this + 15) & -(__int64)(this != 0LL);
  if ( !(unsigned __int8)_ShouldCheckApartments(*(unsigned int *)(v5 + 0x2C)) || *(_DWORD *)(v5 + 40) == -3 )
    goto LABEL_8;
  ApartmentId = SHCoGetApartmentId((unsigned int *)&v22);
  if ( ApartmentId < 0 )
    goto LABEL_32;
  if ( (_DWORD)v22 != *(_DWORD *)(v5 + 40) )
    ApartmentId = -2147417842;
  if ( ApartmentId < 0 )
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentId,
      v19);
  else
LABEL_8:
    ApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v5) ? 0x8001010E : 0;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         this[4],
         &IID_IImmersiveApplicationManager,
         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
         ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut[0] + 24LL))(
      ppvOut[0],
      *(_QWORD *)a2,
      0LL,
      2050LL);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&v24);
  if ( Service >= 0 )
  {
    v7 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this + 33);
    Service = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 232LL))(v7, (char *)this + 264);
    if ( Service >= 0 )
    {
      v9 = *((_DWORD *)a2 + 5);
      if ( v9 )
      {
        CAppCrusher::_CollapseAllViewsForApp(this, v8, *(struct IImmersiveApplication **)a2);
        v9 = *((_DWORD *)a2 + 5);
      }
      if ( v9 == 2 )
        goto LABEL_24;
      v10 = v24;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v11 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL);
      if ( v11 == CImmersiveMonitorManager::QueryService )
        v12 = CImmersiveMonitorManager::QueryService(
                v10,
                0LL,
                &stru_180454C40,
                &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                (void **)&v22);
      else
        v12 = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, _QWORD, const struct _GUID *, GUID *, CBackstackManager **))v11)(
                v10,
                0LL,
                &stru_180454C40,
                &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                &v22);
      Service = v12;
      if ( v12 < 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_24:
        if ( Service >= 0 )
        {
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          Service = IUnknown_QueryService(
                      this[4],
                      &IID_IAppViewManager,
                      &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                      (void **)&v22);
          if ( Service >= 0 )
            Service = (*(__int64 (__fastcall **)(CBackstackManager *, _QWORD, _QWORD))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        *(_QWORD *)a2,
                        (unsigned int)((*((_DWORD *)a2 + 4) & 0x20) != 0) + 1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          if ( Service >= 0 )
          {
            CAppCrusher::_NotifyListeners((__int64)this, v16, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 5) && !*((_BYTE *)a2 + 24) )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          this[4],
                          *(struct IUnknown **)a2,
                          (struct IImmersiveApplication *)&v23,
                          v18) >= 0 )
              {
                v22 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                if ( IUnknown_QueryService(
                       this[33],
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       (void **)&v22) >= 0 )
                  (*(void (__fastcall **)(CBackstackManager *, __int64, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, v23, 0LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            }
          }
        }
        goto LABEL_29;
      }
      v13 = *(_QWORD *)v22;
      if ( (*((_BYTE *)a2 + 16) & 0x20) != 0 )
      {
        v14 = *(__int64 (__fastcall **)(CBackstackManager *__hidden, struct IImmersiveApplication *))(v13 + 56);
      }
      else
      {
        v14 = *(__int64 (__fastcall **)(CBackstackManager *__hidden, struct IImmersiveApplication *))(v13 + 48);
        if ( v14 == CBackstackManager::RemoveApp )
        {
          v15 = CBackstackManager::RemoveApp(v22, *(struct IImmersiveApplication **)a2);
LABEL_22:
          Service = v15;
          goto LABEL_23;
        }
      }
      v15 = v14(v22, *(struct IImmersiveApplication **)a2);
      goto LABEL_22;
    }
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  *((_DWORD *)a2 + 2) = 10;
  *(_QWORD *)((char *)a2 + 12) = 11LL;
  *((_DWORD *)a2 + 5) = 0;
  *((_BYTE *)a2 + 24) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  if ( ApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v5);
  return (unsigned int)Service;
}

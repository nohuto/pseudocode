/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803F6728
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F7110 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180308A90 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180310C6C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803F58F4 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F5E1C (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1803F5EDC (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1803F6DA0 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1803F6F60 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1803F87D8 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this)
{
  char v2; // si
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  struct IPopupBase *v13; // r9
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  UINT v18; // edx
  unsigned int v19; // edx
  unsigned int *v20; // [rsp+20h] [rbp-E0h]
  unsigned int *v21; // [rsp+20h] [rbp-E0h]
  CProximityShareOperation *v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v25[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  __int16 v28; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v29; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v30; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v31; // [rsp+90h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+B0h] [rbp-50h] BYREF

  if ( *((_BYTE *)this + 434) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendDisplayUi_Start);
    v2 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_23;
    v3 = *((_QWORD *)this + 26);
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 112LL))(v3, &v23) >= 0 )
    {
      *(_QWORD *)v25 = v23;
      v22 = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v22);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &v22,
                  &pguid,
                  (struct IUnknown **)v25) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 160LL))(
             *((_QWORD *)this + 26),
             &v24) >= 0 )
      {
        memset_0(&v26, 0, 0x48uLL);
        v6 = (const unsigned __int16 *)*((_QWORD *)this + 33);
        v7 = -1LL;
        v8 = -1LL;
        v27 = 2;
        do
          ++v8;
        while ( v6[v8] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v8, (__int64)v20, &v29) >= 0
          && (int)LoadStringAlloc(v9, &v30) >= 0 )
        {
          v12 = (const unsigned __int16 *)*((_QWORD *)this + 35);
          do
            ++v7;
          while ( v12[v7] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v7, (__int64)v21, &v31) >= 0 )
          {
            v13 = (struct IPopupBase *)*((_QWORD *)this + 28);
            v28 = 9602;
            if ( (int)CProximityShareOperation::InvokeProximitySharing(
                        v22,
                        v24,
                        (struct SHARING_ACTIVATION_INFO *)&v26,
                        v13,
                        v25) >= 0 )
            {
              v2 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q(
                  (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
                  v25[0]);
              if ( (unsigned int)WinSqmIsOptedIn(v14) )
              {
                WriteCommonSqmData(*((_QWORD *)this + 58), 4LL, 0LL, 0LL, 0);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 80LL))(
                  *((_QWORD *)this + 58),
                  *((_QWORD *)this + 26));
              }
            }
          }
        }
        FreeSharingActivationInfo(&v26);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( !v2 )
    {
LABEL_23:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
          0);
    }
    goto LABEL_35;
  }
  v15 = *((_DWORD *)this + 80);
  if ( !v15 )
    goto LABEL_31;
  v16 = v15 - 1;
  if ( !v16 || (v17 = v16 - 2) == 0 )
  {
    v18 = 9538;
    goto LABEL_32;
  }
  if ( v17 != 1 )
  {
LABEL_31:
    v18 = 9535;
    goto LABEL_32;
  }
  v18 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v18, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v19, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
LABEL_35:
  *((_BYTE *)this + 432) = 1;
}

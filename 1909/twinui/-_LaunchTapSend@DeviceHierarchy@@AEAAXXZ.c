/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045C304
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045CDA0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1803887D4 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180392314 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18045B368 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18045B924 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x18045BA14 (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x18045C9C4 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18045CBA8 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18045E5A8 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rdx
  void *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  const unsigned __int16 *v14; // r8
  struct IPopupBase *v15; // r9
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  UINT v20; // edx
  unsigned int v21; // edx
  unsigned int *v22; // [rsp+20h] [rbp-E0h]
  unsigned int *v23; // [rsp+20h] [rbp-E0h]
  CProximityShareOperation *v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  __int16 v30; // [rsp+78h] [rbp-88h]
  void *v31; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v32; // [rsp+88h] [rbp-78h] BYREF
  void *v33; // [rsp+90h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+B0h] [rbp-50h] BYREF

  if ( *((_BYTE *)this + 442) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendDisplayUi_Start, a3);
    v4 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_23;
    v5 = *((_QWORD *)this + 27);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v25) >= 0 )
    {
      *(_QWORD *)v27 = v25;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v24);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &v24,
                  &pguid,
                  (struct IUnknown **)v27) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 160LL))(
             *((_QWORD *)this + 27),
             &v26) >= 0 )
      {
        memset_0(&v28, 0, 0x48uLL);
        v8 = (const unsigned __int16 *)*((_QWORD *)this + 34);
        v9 = -1LL;
        v10 = -1LL;
        v29 = 2;
        do
          ++v10;
        while ( v8[v10] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v10, (__int64)v22, &v31) >= 0
          && (int)LoadStringAlloc(v11, &v32) >= 0 )
        {
          v14 = (const unsigned __int16 *)*((_QWORD *)this + 36);
          do
            ++v9;
          while ( v14[v9] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v9, (__int64)v23, &v33) >= 0 )
          {
            v15 = (struct IPopupBase *)*((_QWORD *)this + 29);
            v30 = 9602;
            if ( (int)CProximityShareOperation::InvokeProximitySharing(
                        v24,
                        v26,
                        (struct SHARING_ACTIVATION_INFO *)&v28,
                        v15,
                        v27) >= 0 )
            {
              v4 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q(
                  (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
                  v27[0]);
              if ( (unsigned int)WinSqmIsOptedIn(v16) )
              {
                WriteCommonSqmData(*((_QWORD *)this + 59), 4LL, 0LL, 0LL, 0);
                (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 59) + 80LL))(
                  *((_QWORD *)this + 59),
                  *((_QWORD *)this + 27));
              }
            }
          }
        }
        FreeSharingActivationInfo(&v28);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( !v4 )
    {
LABEL_23:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q(
          (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_ProximitySendDisplayUi_Stop,
          0LL);
    }
    goto LABEL_35;
  }
  v17 = *((_DWORD *)this + 82);
  if ( !v17 )
    goto LABEL_31;
  v18 = v17 - 1;
  if ( !v18 || (v19 = v18 - 2) == 0 )
  {
    v20 = 9538;
    goto LABEL_32;
  }
  if ( v19 != 1 )
  {
LABEL_31:
    v20 = 9535;
    goto LABEL_32;
  }
  v20 = 9541;
LABEL_32:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v20, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v21, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
LABEL_35:
  *((_BYTE *)this + 440) = 1;
}

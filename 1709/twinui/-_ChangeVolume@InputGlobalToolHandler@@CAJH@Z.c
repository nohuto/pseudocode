/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802A69C8
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802A50D4 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A49C8 (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x1802A4D4C (-CanVolumeBeAdjusted@@YA_NM_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1802A5B70 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802A5F30 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1802A7238 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1802A7550 (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputGlobalToolHandler::_ChangeVolume(int rotationDelta, __int64 a2, bool a3)
{
  int Instance; // eax
  unsigned int v5; // ebx
  ITaskService *ptr; // rbx
  HRESULT v7; // eax
  IMMDeviceEnumerator *v8; // rbx
  int v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // edx
  IMMDevice_vtbl *v12; // rax
  int v13; // eax
  HRESULT v14; // r9d
  InputGlobalToolHandler::MuteChangeFlag v15; // ecx
  Microsoft::WRL::ComPtr<IAudioEndpointVolume> endpointVolume; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IMMDevice> device; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IMMDeviceEnumerator> deviceEnumerator; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  InputDial::InputDialTelemetry::VolumeChangeActivity activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v21 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "VolumeChangeActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::VolumeChangeActivity::`vftable';
  InputDial::InputDialTelemetry::VolumeChangeActivity::StartActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)&activity.m_callbackHolder);
  if ( !rotationDelta )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0xC0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  ppv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               (LPVOID *)&ppv.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    deviceEnumerator.ptr_ = 0LL;
    ptr = ppv.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deviceEnumerator);
    v7 = ptr->GetTypeInfo(ptr, 0, 1u, (ITypeInfo **)&deviceEnumerator);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC7u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v7);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deviceEnumerator);
      goto LABEL_32;
    }
    device.ptr_ = 0LL;
    v8 = deviceEnumerator.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&device);
    v9 = ((__int64 (__fastcall *)(IMMDeviceEnumerator *, GUID *, __int64))v8->EnumAudioEndpoints)(
           v8,
           &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
           23LL);
    v5 = v9;
    if ( v9 >= 0 )
    {
      LODWORD(endpointVolume.ptr_) = 0;
      v9 = ((__int64 (__fastcall *)(IMMDevice *, Microsoft::WRL::ComPtr<IAudioEndpointVolume> *))device.ptr_->__vftable[1].Release)(
             device.ptr_,
             &endpointVolume);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( CanVolumeBeAdjusted(*(float *)&endpointVolume.ptr_, rotationDelta > 0) )
        {
          v12 = device.ptr_->__vftable;
          if ( rotationDelta <= 0 )
            v13 = ((__int64 (__fastcall *)(IMMDevice *, _QWORD))v12[2].OpenPropertyStore)(device.ptr_, 0LL);
          else
            v13 = ((__int64 (__fastcall *)(IMMDevice *, _QWORD))v12[2].Activate)(device.ptr_, 0LL);
          v5 = v13;
          if ( v13 < 0 )
          {
            v14 = v13;
            v10 = 210;
LABEL_25:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v10,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              v14);
LABEL_30:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&device);
            goto LABEL_31;
          }
          if ( InputGlobalToolHandler::IsNarratorOn() )
          {
            v9 = InputGlobalToolHandler::_SendKeyboardVirtualKey((rotationDelta > 0) + 174);
            v5 = v9;
            if ( v9 < 0 )
            {
              v10 = 217;
              goto LABEL_24;
            }
          }
          v9 = ((__int64 (__fastcall *)(IMMDevice *, Microsoft::WRL::ComPtr<IAudioEndpointVolume> *))device.ptr_->__vftable[1].Release)(
                 device.ptr_,
                 &endpointVolume);
          v5 = v9;
          if ( v9 < 0 )
          {
            v10 = 220;
            goto LABEL_24;
          }
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialglobaltools.cpp",
            "na",
            0xDEu,
            "_ChangeVolume: scalarVolume.new=%f",
            *(float *)&endpointVolume.ptr_);
          v15 = Toggle;
          if ( *(float *)&endpointVolume.ptr_ >= 0.000099999997 )
            v15 = 2;
          InputGlobalToolHandler::_ToggleVolumeMuted(v15, (IAudioEndpointVolume *)device.ptr_);
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
          v11);
        v5 = 0;
        goto LABEL_30;
      }
      v10 = 205;
    }
    else
    {
      v10 = 202;
    }
LABEL_24:
    v14 = v9;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC4u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    Instance);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppv);
  InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)&activity.m_callbackHolder);
  return v5;
}

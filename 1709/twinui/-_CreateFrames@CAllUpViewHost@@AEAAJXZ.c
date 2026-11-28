/*
 * XREFs of ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x1802EE3B8
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x1802ECD60 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802EDF4C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_CreateFrames(CAllUpViewHost *this)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // edi
  IObjectArray *v7; // rbx
  HRESULT FrameForMonitor; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+58h] [rbp+20h]
  unsigned int cMonitors; // [rsp+60h] [rbp+28h] BYREF
  int fConnected; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spMonitorArray; // [rsp+78h] [rbp+40h] BYREF

  ptr = this->_spMonitorManager.ptr_;
  spMonitorArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
  v3 = ptr->GetMonitorArray(ptr, &spMonitorArray.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 765;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v3);
    goto LABEL_13;
  }
  v3 = spMonitorArray.ptr_->GetCount(spMonitorArray.ptr_, &cMonitors);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 768;
    goto LABEL_5;
  }
  v6 = 0;
  if ( cMonitors )
  {
    while ( 1 )
    {
      spMonitor.ptr_ = 0LL;
      v7 = spMonitorArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      FrameForMonitor = v7->GetAt(v7, v6, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spMonitor.ptr_);
      v4 = FrameForMonitor;
      if ( FrameForMonitor < 0 )
        break;
      if ( spMonitor.ptr_->IsConnected(spMonitor.ptr_, &fConnected) >= 0 )
      {
        if ( fConnected )
        {
          FrameForMonitor = CAllUpViewHost::_CreateFrameForMonitor(this, spMonitor.ptr_);
          v4 = FrameForMonitor;
          if ( FrameForMonitor < 0 )
          {
            v10 = 776;
            goto LABEL_16;
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      if ( ++v6 >= cMonitors )
        goto LABEL_12;
    }
    v10 = 772;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      FrameForMonitor);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
  else
  {
LABEL_12:
    v4 = 0;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
  return v4;
}

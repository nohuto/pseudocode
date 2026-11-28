/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3E0C
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C4020 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800B0BB8 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800B0E3C (-lock@-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x1803C3DA8 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C4000 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(HWND *this)
{
  __int64 *v2; // rsi
  signed int v3; // ebx
  __int64 v4; // rbx
  UINT v5; // r8d
  LSTATUS ValueW; // eax
  DWORD v7; // ecx
  LSTATUS v8; // eax
  UINT v9; // r8d
  _QWORD v11[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 pcbData; // [rsp+80h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+88h] [rbp+28h] BYREF

  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)(this + 5),
    v11);
  v2 = (__int64 *)v11[0];
  v3 = *(_QWORD *)v11[0] == 0LL ? 0x8000FFFF : 0;
  if ( !*(_QWORD *)v11[0] )
    goto LABEL_14;
  if ( !*((_BYTE *)this + 114) )
  {
    v3 = CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)this);
    if ( v3 >= 0 && !*((_BYTE *)this + 113) )
    {
      pcbData = *v2;
      v4 = pcbData;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&pcbData);
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
      if ( v3 >= 0 )
      {
        *((_BYTE *)this + 114) = 1;
        if ( ((_BYTE)this[15] & 0x40) != 0 || (v5 = *((_DWORD *)this + 31)) == 0 )
        {
          if ( !*((_BYTE *)this + 112) )
          {
            *((_BYTE *)this + 112) = 1;
            CSplashScreenTimer::_TryToDismiss((CSplashScreenTimer *)this);
          }
        }
        else if ( !*((_BYTE *)this + 112) )
        {
          SetTimer(this[13], 1uLL, v5, 0LL);
          goto LABEL_13;
        }
        v3 = 0;
      }
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pcbData);
    }
LABEL_14:
    if ( !*((_BYTE *)this + 114) )
      goto LABEL_23;
  }
  if ( *((_BYTE *)this + 116) )
  {
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
               0LL,
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v7 = pvData;
    if ( ValueW )
      v7 = 17000;
    if ( v7 && ((_BYTE)this[15] & 0x10) == 0 )
    {
      pvData = 4;
      v8 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
             0LL,
             0x10u,
             0LL,
             &pcbData,
             &pvData);
      v9 = pcbData;
      if ( v8 )
        v9 = 17000;
      LODWORD(pcbData) = v9;
      SetTimer(this[13], 3uLL, v9, 0LL);
    }
  }
LABEL_23:
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v11);
  return (unsigned int)v3;
}

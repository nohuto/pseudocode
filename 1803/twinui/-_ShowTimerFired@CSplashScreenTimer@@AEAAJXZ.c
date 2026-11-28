/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18035ED68
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035EF2C (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x18035ED44 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18035EF10 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  signed int v2; // ebx
  __int64 v3; // rbx
  UINT v4; // r8d
  LSTATUS ValueW; // eax
  DWORD v6; // ecx
  LSTATUS v7; // eax
  UINT v8; // r8d
  __int64 pcbData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  v2 = *((_QWORD *)this + 5) == 0LL ? 0x8000FFFF : 0;
  if ( *((_QWORD *)this + 5) )
  {
    if ( !*((_BYTE *)this + 74) )
    {
      v2 = CSplashScreenTimer::_ShowImage(this);
      if ( v2 >= 0 && !*((_BYTE *)this + 73) )
      {
        pcbData = *((_QWORD *)this + 5);
        v3 = pcbData;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pcbData);
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
        if ( v2 >= 0 )
        {
          *((_BYTE *)this + 74) = 1;
          if ( (*((_BYTE *)this + 80) & 0x40) != 0 || (v4 = *((_DWORD *)this + 21)) == 0 )
          {
            if ( !*((_BYTE *)this + 72) )
            {
              *((_BYTE *)this + 72) = 1;
              CSplashScreenTimer::_TryToDismiss(this);
            }
          }
          else if ( !*((_BYTE *)this + 72) )
          {
            SetTimer(*((HWND *)this + 8), 1uLL, v4, 0LL);
            goto LABEL_13;
          }
          v2 = 0;
        }
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pcbData);
      }
    }
  }
  if ( *((_BYTE *)this + 74) && *((_BYTE *)this + 76) )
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
    v6 = pvData;
    if ( ValueW )
      v6 = 17000;
    if ( v6 && (*((_BYTE *)this + 80) & 0x10) == 0 )
    {
      pvData = 4;
      v7 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
             0LL,
             0x10u,
             0LL,
             &pcbData,
             &pvData);
      v8 = pcbData;
      if ( v7 )
        v8 = 17000;
      LODWORD(pcbData) = v8;
      SetTimer(*((HWND *)this + 8), 3uLL, v8, 0LL);
    }
  }
  return (unsigned int)v2;
}

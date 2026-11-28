/*
 * XREFs of ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802A6D94
 * Callers:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802A6F50 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802A7020 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802A70CC (-_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4BackgroundAccessSta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180122A84 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802A3B64 (-IsRunningInImmersiveSimulator@@YA_NXZ.c)
 */

__int64 __fastcall CLockScreenStatics::_CheckLockScreenCapable(CLockScreenStatics *this, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  CLockScreenStatics *v5; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v5 = this;
  v3 = -2147024846;
  if ( IsRunningInImmersiveSimulator() )
  {
    OriginateErrorWithResourceString(0x80070032, (HINSTANCE)&_ImageBase, 0x291Bu);
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, CLockScreenStatics **))(*(_QWORD *)ppv + 88LL))(
             ppv,
             a2,
             &v5);
      if ( v3 >= 0 && !(_DWORD)v5 )
      {
        v3 = -2147467259;
        OriginateErrorWithResourceString(0x80004005, (HINSTANCE)&_ImageBase, 0x2918u);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}

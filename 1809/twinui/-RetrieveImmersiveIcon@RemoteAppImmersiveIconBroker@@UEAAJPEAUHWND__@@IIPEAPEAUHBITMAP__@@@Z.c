/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180342180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803F6598 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        CallerIdentity *a2,
        int a3,
        int a4,
        HBITMAP *a5)
{
  int v6; // edi
  int v7; // esi
  unsigned int DpiForShellUIComponent; // r15d
  unsigned __int16 **v10; // r8
  int ImmersiveAppIdFromWindow; // ebx
  int ImmersiveIcon; // eax
  unsigned int v14; // [rsp+28h] [rbp-48h]
  ImmersiveIcons *v15; // [rsp+40h] [rbp-30h]
  struct tagSIZE v16; // [rsp+48h] [rbp-28h]
  HWND__ v17[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *(_QWORD *)&v17[0].unused = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = a4;
  v7 = a3;
  v15 = (ImmersiveIcons *)__PAIR64__(a4, a3);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *a5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  v18 = -1LL;
  v19 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, (unsigned int **)v17, v10);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    if ( !v7 )
    {
      v7 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      LODWORD(v15) = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      HIDWORD(v15) = v6;
    }
    v16.cx = MulDiv(v7, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    v16.cy = MulDiv(v6, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    LOBYTE(v14) = 1;
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      v15,
                      (struct tagSIZE)v15,
                      v16,
                      (struct tagSIZE)2105376LL,
                      DpiForShellUIComponent,
                      v14,
                      *(unsigned __int16 **)&v17[0].unused,
                      (const unsigned __int16 *)a5,
                      (HBITMAP *)v15);
    ImmersiveAppIdFromWindow = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        (const char *)(unsigned int)ImmersiveIcon);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return (unsigned int)ImmersiveAppIdFromWindow;
}

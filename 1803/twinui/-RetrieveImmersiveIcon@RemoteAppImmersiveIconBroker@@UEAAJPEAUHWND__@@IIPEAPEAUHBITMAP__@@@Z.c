/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x1802DEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1803B33C8 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        HWND a2,
        int a3,
        int a4,
        HBITMAP *a5)
{
  int v6; // edi
  int v7; // esi
  unsigned int DpiForShellUIComponent; // r15d
  unsigned __int16 **v10; // r8
  int ImmersiveAppIdFromWindow; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  struct tagSIZE v15; // [rsp+20h] [rbp-50h]
  HBITMAP *v16; // [rsp+38h] [rbp-38h]
  ImmersiveIcons *v17; // [rsp+40h] [rbp-30h]
  struct tagSIZE v18; // [rsp+48h] [rbp-28h]
  HWND__ v19[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *(_QWORD *)&v19[0].unused = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = a4;
  v7 = a3;
  v17 = (ImmersiveIcons *)__PAIR64__(a4, a3);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *a5 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  v20 = -1LL;
  v21 = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a2, (LPWSTR *)v19, v10);
  v12 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    if ( !v7 )
    {
      v7 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      LODWORD(v17) = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(*((_DWORD *)this + 4), DpiForShellUIComponent, 96);
      HIDWORD(v17) = v6;
    }
    v18.cx = MulDiv(v7, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    v18.cy = MulDiv(v6, *((_DWORD *)this + 5), *((_DWORD *)this + 4));
    LOBYTE(v15.cx) = 1;
    ImmersiveAppIdFromWindow = ImmersiveIcons::LoadImmersiveIcon(
                                 v17,
                                 (struct tagSIZE)v17,
                                 v18,
                                 (struct tagSIZE)DpiForShellUIComponent,
                                 v15,
                                 *(unsigned __int16 **)&v19[0].unused,
                                 (const unsigned __int16 *)a5,
                                 v16);
    v12 = ImmersiveAppIdFromWindow;
    if ( ImmersiveAppIdFromWindow >= 0 )
    {
      v12 = 0;
      goto LABEL_11;
    }
    v13 = 52LL;
  }
  else
  {
    v13 = 28LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
    (const char *)(unsigned int)ImmersiveAppIdFromWindow);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return v12;
}

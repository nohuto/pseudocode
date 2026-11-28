/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180417B6C
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801358B4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180140140 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstance_0 @ 0x18009D06B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180417A5C (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  HRESULT CoreWindowForCurrentThread; // ebx
  CallerIdentity *v4; // rcx
  void **v5; // r8
  struct _GUID ppv; // [rsp+40h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  ppv.Data1 = 0;
  RoGetDesignMode(&ppv, a2);
  if ( !ppv.Data1 || (*(_DWORD *)ppv.Data4 = 0, RoGetDesignModeV2(ppv.Data4), *(_DWORD *)ppv.Data4) )
  {
    *(_QWORD *)&ppv.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v4, &ppv, v5);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                                     *(_QWORD *)&ppv.Data1,
                                     this);
  }
  else
  {
    *(_QWORD *)&ppv.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CoreWindowForCurrentThread = CoCreateInstance_0(
                                   &CLSID_ApplicationDesignModeSettings,
                                   0LL,
                                   3u,
                                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                                   (LPVOID *)&ppv);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                                     *(_QWORD *)&ppv.Data1,
                                     this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)CoreWindowForCurrentThread;
}

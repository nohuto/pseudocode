/*
 * XREFs of ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x18007E048
 * Callers:
 *     ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18007E290 (-get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEA.c)
 *     ?IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z @ 0x180082260 (-IsDiscoverySet@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@IEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ppv = 0;
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *))(*(_QWORD *)v8 + 48LL))(
           v8,
           2LL,
           0LL,
           (char *)this + 240);
    v3 = v2;
    if ( v2 >= 0 )
    {
      ppv = 0;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *))(*(_QWORD *)v8 + 48LL))(
             v8,
             1LL,
             0LL,
             (char *)this + 244);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 153LL;
    }
    else
    {
      v4 = 152LL;
    }
  }
  else
  {
    v4 = 151LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
    (const char *)(unsigned int)v2,
    ppv);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v3;
}

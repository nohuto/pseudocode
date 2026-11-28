/*
 * XREFs of ?GetSharingStatus@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAAJXZ @ 0x1801BA354
 * Callers:
 *     ?get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA460 (-get_Description@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAPEA.c)
 *     ?IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ @ 0x1801BFD00 (-IsChecked@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::GetSharingStatus(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 151LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\RemoteDesktopSettingsHandler.h",
      (const char *)(unsigned int)v2);
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)v8 + 48LL))(
         v8,
         2LL,
         0LL,
         (char *)this + 240,
         0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 152LL;
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *, _QWORD))(*(_QWORD *)v8 + 48LL))(
         v8,
         1LL,
         0LL,
         (char *)this + 244,
         0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 153LL;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}

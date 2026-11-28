/*
 * XREFs of ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007B8B8
 * Callers:
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007D2C0 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801455A0 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000E83C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017614 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18007DE5C (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::AdminLauncher::Client::DoShellExecute(
        SystemSettings::AdminLauncher::Client *this,
        struct _SHELLEXECUTEINFOW *a2)
{
  HMODULE v2; // rdi
  int v4; // eax
  signed int v5; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned int v10; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v2 = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  if ( `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle )
    goto LABEL_7;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
    goto LABEL_9;
  v4 = StringCbCatW((unsigned __int16 *)Buffer, 0x208uLL, L"\\AdminLauncherClient.dll");
  v5 = v4;
  if ( v4 >= 0 )
  {
    LibraryW = LoadLibraryW(Buffer);
    `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle = LibraryW;
    if ( LibraryW )
    {
      v2 = LibraryW;
      goto LABEL_7;
    }
LABEL_9:
    LastError = GetLastError();
    v5 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v5 = LastError;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x29,
    (__int64)"onecoreuap\\internal\\shell\\inc\\AdminLauncherClient.h",
    (const char *)(unsigned int)v4);
LABEL_11:
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"onecoreuap\\internal\\shell\\inc\\AdminLauncherClient.h",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x18007BA18LL);
  }
LABEL_7:
  ProcAddress = GetProcAddress(v2, "DoShellExecuteInternal");
  `SystemSettings::AdminLauncher::Client::DoShellExecute'::`2'::doShellExecuteInternal = (__int64)ProcAddress;
  if ( !ProcAddress )
  {
    v10 = wil::verify_hresult<long>(5u);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecoreuap\\internal\\shell\\inc\\AdminLauncherClient.h",
      (const char *)v10);
    __debugbreak();
  }
  return ((__int64 (__fastcall *)(SystemSettings::AdminLauncher::Client *))ProcAddress)(this);
}

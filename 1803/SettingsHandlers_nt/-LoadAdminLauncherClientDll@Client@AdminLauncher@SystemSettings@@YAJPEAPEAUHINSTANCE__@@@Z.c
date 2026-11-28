/*
 * XREFs of ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800B14B8
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800AF5A0 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     StringCopyWorkerW_0 @ 0x1800B3D68 (StringCopyWorkerW_0.c)
 */

signed int __fastcall SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 v2; // rax
  signed int result; // eax
  WCHAR *v5; // rax
  size_t v6; // rcx
  HRESULT v7; // ebx
  HMODULE LibraryW; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  *(_QWORD *)this = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  if ( v2 )
    return 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v5 = Buffer;
    v6 = 260LL;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v6;
    }
    while ( v6 );
    v7 = -2147024809;
    if ( v6
      && (v7 = StringCopyWorkerW_0(
                 (STRSAFE_LPWSTR)&Buffer[260 - v6],
                 v6,
                 0LL,
                 L"\\AdminLauncherClient.dll",
                 0x7FFFFFFEuLL),
          v7 >= 0) )
    {
      LibraryW = LoadLibraryW(Buffer);
      `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle = (__int64)LibraryW;
      if ( LibraryW )
      {
        *(_QWORD *)this = LibraryW;
        return 0;
      }
      else
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        41LL,
        (__int64)"internal\\onecoreuapshell\\inc\\adminlauncherclient.h",
        (const char *)(unsigned int)v7);
      return v7;
    }
  }
  return result;
}

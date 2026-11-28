/*
 * XREFs of ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800DAE7C
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800D95DC (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     StringCopyWorkerW_0 @ 0x1800DC2BC (StringCopyWorkerW_0.c)
 */

signed int __fastcall SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 v2; // rax
  signed int result; // eax
  __int64 v5; // rcx
  WCHAR *v6; // rax
  HRESULT v7; // ebx
  __int64 v8; // rax
  HMODULE LibraryW; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  *(_QWORD *)this = `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle;
  if ( v2 )
    return 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    v5 = 260LL;
    v6 = Buffer;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0x80070057 : 0;
    if ( v5 )
      v8 = 260 - v5;
    else
      v8 = 0LL;
    if ( !v5
      || (v7 = StringCopyWorkerW_0(
                 (STRSAFE_LPWSTR)&Buffer[v8],
                 260 - v8,
                 0LL,
                 L"\\AdminLauncherClient.dll",
                 0x7FFFFFFEuLL),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        41LL,
        (__int64)"internal\\onecoreuapshell\\inc\\adminlauncherclient.h",
        (const char *)(unsigned int)v7);
      return v7;
    }
    LibraryW = LoadLibraryW(Buffer);
    `SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll'::`2'::dllHandle = (__int64)LibraryW;
    if ( LibraryW )
    {
      *(_QWORD *)this = LibraryW;
      return 0;
    }
  }
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

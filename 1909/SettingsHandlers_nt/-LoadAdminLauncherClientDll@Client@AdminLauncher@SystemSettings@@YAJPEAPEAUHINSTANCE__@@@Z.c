/*
 * XREFs of ?LoadAdminLauncherClientDll@Client@AdminLauncher@SystemSettings@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800E9B04
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800E8E80 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

signed int __fastcall SystemSettings::AdminLauncher::Client::LoadAdminLauncherClientDll(
        SystemSettings::AdminLauncher::Client *this,
        HINSTANCE *a2)
{
  __int64 v2; // rax
  signed int result; // eax
  __int64 v5; // rcx
  WCHAR *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  HMODULE LibraryW; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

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
    if ( !v5 )
      goto LABEL_21;
    v9 = &Buffer[v8];
    v10 = 260 - v8;
    if ( 260 != v8 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"\\AdminLauncherClient.dll" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
    v7 = v10 == 0 ? 0x8007007A : 0;
    if ( !v10 )
    {
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        41LL,
        (__int64)"internal\\onecoreuapshell\\inc\\adminlauncherclient.h",
        (const char *)v7);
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

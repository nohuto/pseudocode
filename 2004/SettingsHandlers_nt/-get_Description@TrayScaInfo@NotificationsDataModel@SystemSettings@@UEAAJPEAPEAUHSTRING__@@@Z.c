/*
 * XREFs of ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BE490
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E32C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_Description(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  HMODULE v6; // rbx
  unsigned int LastError; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT String; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  v6 = Library;
  if ( !Library )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x69,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                  v5);
    goto LABEL_10;
  }
  if ( !LoadStringW(Library, *((_DWORD *)this + 8), Buffer, 260) )
  {
    LastError = -2147418113;
    v8 = 106LL;
    v9 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v9);
    goto LABEL_10;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( Buffer[v10] );
  String = WindowsCreateString(Buffer, v10, a2);
  LastError = String;
  if ( String < 0 )
  {
    v9 = (unsigned int)String;
    v8 = 107LL;
    goto LABEL_9;
  }
LABEL_10:
  if ( v6 )
    FreeLibrary(v6);
  return LastError;
}

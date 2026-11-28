/*
 * XREFs of ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180120710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::get_Description(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        HSTRING *a2)
{
  HMODULE Library; // rax
  const char *v5; // r9
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT String; // eax
  int v12[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  *(_QWORD *)v12 = Library;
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
    v7 = 106LL;
    v8 = 2147549183LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)v8);
    goto LABEL_10;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( Buffer[v9] );
  String = WindowsCreateString(Buffer, v9, a2);
  LastError = String;
  if ( String < 0 )
  {
    v8 = (unsigned int)String;
    v7 = 107LL;
    goto LABEL_9;
  }
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)v12);
  return LastError;
}

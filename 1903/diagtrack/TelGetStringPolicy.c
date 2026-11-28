/*
 * XREFs of TelGetStringPolicy @ 0x1801F6CA4
 * Callers:
 *     ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BF2A0 (-GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180034488 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 */

__int64 __fastcall TelGetStringPolicy(__int64 a1, wchar_t *a2, DWORD a3)
{
  FARPROC ProcAddress; // rbx
  __int64 (*v5)(void); // rsi
  HMODULE Library; // rax
  HMODULE v7; // rdi
  int v8; // ebx
  LSTATUS ValueW; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  pcbData = a3;
  v13 = a1;
  ProcAddress = 0LL;
  v5 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v5 = GetProcAddress(v7, "PolicyManager_FreeGetPolicyData");
  }
  v15 = 0LL;
  v13 = 0LL;
  if ( ProcAddress && v5 )
  {
    v13 = 0x200000001LL;
    v8 = ((__int64 (__fastcall *)(const wchar_t *, const WCHAR *, __int64 *, __int64 *))ProcAddress)(
           L"System",
           L"ConfigureMicrosoft365UploadEndpoint",
           &v13,
           &v15);
    if ( v8 >= 0 )
    {
      if ( v15 && *(_DWORD *)(v15 + 8) == 2 )
        v8 = StringCchCopyW(a2, 0x100uLL, *(wchar_t **)(v15 + 16));
      else
        v8 = -2147024883;
    }
  }
  else if ( _o__wcsicmp(
              (const wchar_t *)L"ConfigureMicrosoft365UploadEndpoint",
              (const wchar_t *)L"ConfigureMicrosoft365UploadEndpoint") )
  {
    v8 = -2147024809;
  }
  else
  {
    pcbData = 512;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               L"ConfigureMicrosoft365UploadEndpoint",
               2u,
               0LL,
               a2,
               &pcbData);
    v8 = ValueW;
    if ( ValueW > 0 )
      v8 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v15 )
  {
    v10 = v5();
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        482LL,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v10);
  }
  if ( v7 )
    FreeLibrary(v7);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EB,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}

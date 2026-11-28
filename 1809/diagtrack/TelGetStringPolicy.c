/*
 * XREFs of TelGetStringPolicy @ 0x1801EEA1C
 * Callers:
 *     ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D1CC8 (-GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TelGetStringPolicy(__int64 a1, _WORD *a2, DWORD a3)
{
  FARPROC ProcAddress; // rbx
  __int64 (*v5)(void); // r14
  HMODULE Library; // rax
  HMODULE v7; // rsi
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int16 v13; // ax
  _WORD *v14; // rax
  LSTATUS ValueW; // eax
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+80h] [rbp+40h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF

  pcbData = a3;
  v19 = a1;
  ProcAddress = 0LL;
  v5 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v7 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v5 = GetProcAddress(v7, "PolicyManager_FreeGetPolicyData");
  }
  v19 = 0LL;
  v21 = 0LL;
  if ( ProcAddress && v5 )
  {
    v21 = 0x200000001LL;
    v8 = ((__int64 (__fastcall *)(const wchar_t *, const WCHAR *, __int64 *, __int64 *))ProcAddress)(
           L"System",
           L"ConfigureMicrosoft365UploadEndpoint",
           &v21,
           &v19);
    v9 = v19;
    v10 = v8;
    if ( v8 >= 0 )
    {
      if ( v19 && *(_DWORD *)(v19 + 8) == 2 )
      {
        v11 = 256LL;
        v12 = *(_QWORD *)(v19 + 16) - (_QWORD)a2;
        do
        {
          if ( v11 == -2147483390 )
            break;
          v13 = *(_WORD *)((char *)a2 + v12);
          if ( !v13 )
            break;
          *a2++ = v13;
          --v11;
        }
        while ( v11 );
        v14 = a2 - 1;
        if ( v11 )
          v14 = a2;
        v10 = v11 == 0 ? 0x8007007A : 0;
        *v14 = 0;
      }
      else
      {
        v10 = -2147024883;
      }
    }
  }
  else if ( _o__wcsicmp(
              (const wchar_t *)L"ConfigureMicrosoft365UploadEndpoint",
              (const wchar_t *)L"ConfigureMicrosoft365UploadEndpoint") )
  {
    v9 = v19;
    v10 = -2147024809;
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
    v9 = v19;
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v9 )
  {
    v16 = v5();
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        446LL,
        (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
        (const char *)(unsigned int)v16);
  }
  if ( v7 )
    FreeLibrary(v7);
  if ( (v10 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (__int64)"onecore\\base\\telemetry\\permission\\product\\telemetrypermission.cpp",
      (const char *)v10);
  return v10;
}

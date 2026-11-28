/*
 * XREFs of ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18008E4F0
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180006FC0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18000A494 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000AF74 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000B0C0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCreateKeyExW @ 0x18002ED00 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180036880 (RegSetValueExW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18008EAFC (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18008EC9C (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::AddStateNameToList(struct _WNF_STATE_NAME a1, struct StateSpace *a2)
{
  char *v3; // rbx
  HKEY *v4; // rax
  int UserKey; // eax
  const WCHAR *v6; // rsi
  unsigned int v7; // ebx
  HKEY v8; // rbx
  HKEY *v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  PHKEY phkResult; // [rsp+38h] [rbp-48h]
  DWORD dwDisposition; // [rsp+50h] [rbp-30h] BYREF
  HKEY v16; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  hKey = 0LL;
  v3 = (char *)*((_QWORD *)a2 + 2);
  *(struct _WNF_STATE_NAME *)Data = a1;
  v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  UserKey = StateChangeNotification::GetUserKey(v3, 1, v4);
  v6 = (const WCHAR *)*((_QWORD *)a2 + 3);
  v7 = UserKey;
  if ( UserKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x233,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (int)"GetUserKey create %ws %ws",
      *((const char **)a2 + 2),
      *((_QWORD *)a2 + 3));
    goto LABEL_11;
  }
  dwDisposition = 0;
  v16 = 0LL;
  v8 = hKey;
  v9 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v16);
  v10 = RegCreateKeyExW(v8, v6, 0, 0LL, 0, 0xF003Fu, 0LL, v9, &dwDisposition);
  if ( v10 )
  {
    LODWORD(phkResult) = dwDisposition;
    v11 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x239,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)v10,
            (unsigned int)"RegCreateKeyEx %ws %ws %u",
            *((const char **)a2 + 2),
            *((_QWORD *)a2 + 3),
            phkResult);
LABEL_7:
    v7 = v11;
    goto LABEL_9;
  }
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x23C,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)0x800700B7LL,
    dwDisposition == 2,
    (bool)"RegCreateKeyEx %ws %ws",
    *((const char **)a2 + 2),
    *((_QWORD *)a2 + 3));
  v12 = RegSetValueExW(v16, L"WnfStateName", 0, 3u, Data, 8u);
  if ( v12 )
  {
    v11 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x245,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
            (const char *)v12,
            (unsigned int)"RegSetValueExW %ws %ws %ull",
            *((const char **)a2 + 3),
            *((_QWORD *)a2 + 2),
            *(_QWORD *)Data);
    goto LABEL_7;
  }
  v7 = 0;
LABEL_9:
  if ( v16 )
    RegCloseKey(v16);
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}

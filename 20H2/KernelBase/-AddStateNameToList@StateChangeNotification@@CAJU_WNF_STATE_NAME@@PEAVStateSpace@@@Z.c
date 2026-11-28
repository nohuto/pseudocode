/*
 * XREFs of ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180105044 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180034800 (RegSetValueExW.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180104CD4 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180104EC8 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::AddStateNameToList(struct _WNF_STATE_NAME a1, struct StateSpace *a2)
{
  int UserKey; // eax
  unsigned int v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v9; // [rsp+38h] [rbp-48h]
  int v10; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  HKEY v12; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12 = 0LL;
  *(struct _WNF_STATE_NAME *)Data = a1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v12,
    0LL);
  UserKey = StateChangeNotification::GetUserKey(*((char **)a2 + 2), 1, &v12);
  v4 = UserKey;
  if ( UserKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x21A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (int)"GetUserKey create %ws %ws",
      *((const char **)a2 + 2),
      *((_QWORD *)a2 + 3));
    goto LABEL_11;
  }
  v10 = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v5 = RegCreateKeyExInternalW(
         (__int64)v12,
         *((const WCHAR **)a2 + 3),
         0,
         0LL,
         0,
         0xF003Fu,
         0LL,
         &hKey,
         (__int64)&v10,
         0LL);
  if ( v5 )
  {
    LODWORD(v9) = v10;
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x220,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v5,
           (unsigned int)"RegCreateKeyEx %ws %ws %u",
           *((const char **)a2 + 2),
           *((_QWORD *)a2 + 3),
           v9);
LABEL_7:
    v4 = v6;
    goto LABEL_9;
  }
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x223,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)0x800700B7LL,
    v10 == 2,
    (bool)"RegCreateKeyEx %ws %ws",
    *((const char **)a2 + 2),
    *((_QWORD *)a2 + 3));
  v7 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, Data, 8u);
  if ( v7 )
  {
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x22C,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v7,
           (unsigned int)"RegSetValueExW %ws %ws %I64u",
           *((const char **)a2 + 3),
           *((_QWORD *)a2 + 2),
           *(_QWORD *)Data);
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_11:
  if ( v12 )
    RegCloseKey(v12);
  return v4;
}

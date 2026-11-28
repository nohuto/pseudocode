/*
 * XREFs of ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800910EC
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008930 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000F250 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800822A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180090E14 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800DB240 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall StateChangeNotification::RemoveStateNameFromList(struct StateSpace *a1)
{
  char *v1; // rbx
  HKEY *v3; // rax
  int UserKey; // eax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  v1 = (char *)*((_QWORD *)a1 + 2);
  hKey = 0LL;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  UserKey = StateChangeNotification::GetUserKey(v1, 0, v3);
  v5 = UserKey;
  if ( UserKey >= 0 )
  {
    v6 = RegDeleteTreeW(hKey, *((LPCWSTR *)a1 + 3));
    if ( v6 )
      v5 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x22D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v6,
             (unsigned int)"RegDeleteKeyW %ws %ws",
             *((const char **)a1 + 3),
             *((_QWORD *)a1 + 2));
    else
      v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x22B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (int)"GetUserKey open %ws %ws",
      *((const char **)a1 + 3),
      *((_QWORD *)a1 + 2));
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}

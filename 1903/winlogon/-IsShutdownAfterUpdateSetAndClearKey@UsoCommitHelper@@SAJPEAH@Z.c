/*
 * XREFs of ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAH@Z @ 0x140030FFC
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FAE0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005809C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14005BAC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007CBCC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x1400857A8 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(int *a1)
{
  unsigned __int32 ValueW; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD pcbData; // [rsp+78h] [rbp+10h] BYREF
  int pvData; // [rsp+80h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  hKey = 0LL;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x20019u, &hKey);
  if ( ValueW - 2 <= 1 )
    goto LABEL_2;
  if ( ValueW )
  {
    v5 = 111LL;
LABEL_12:
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v5,
           (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
           (const char *)ValueW,
           phkResult);
    goto LABEL_4;
  }
  pcbData = 4;
  ValueW = RegGetValueW(hKey, 0LL, L"UpdateAndShutdown", 0x18u, 0LL, &pvData, &pcbData);
  if ( ValueW == 2 )
  {
LABEL_2:
    *a1 = 0;
LABEL_3:
    v3 = 0;
    goto LABEL_4;
  }
  if ( ValueW )
  {
    v5 = 130LL;
    goto LABEL_12;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v6 = UsoCommitHelper::RemoveCommitStatusKey();
  v3 = v6;
  if ( v6 >= 0 )
  {
    *a1 = pvData == 1;
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x88,
    (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
    (const char *)(unsigned int)v6,
    phkResult);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}

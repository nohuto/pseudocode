/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1801049C8
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801054F0 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F874 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     GetCurrentThreadId @ 0x1800105B0 (GetCurrentThreadId.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800145C0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x180063EB0 (RegDeleteValueW.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180080538 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180104E80 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(
        struct StateSpace *a1,
        struct _WNF_STATE_NAME *a2,
        struct wil::CallContextInfo *a3)
{
  unsigned int v3; // edi
  unsigned int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  _QWORD **v7; // rax
  _QWORD *v8; // rcx
  int v10; // [rsp+20h] [rbp-50h]
  const char *v11; // [rsp+28h] [rbp-48h]
  _QWORD v12[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  StateSpace *v16; // [rsp+80h] [rbp+10h] BYREF
  struct _WNF_STATE_NAME *v17; // [rsp+88h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF

  v17 = a2;
  v16 = a1;
  v12[0] = off_1801E38F0;
  v12[1] = &v16;
  v12[2] = &v17;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)v12,
    a3);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = StateSpace::OpenSystemAppDataRoamingSubkey(v16, 983103, &hKey);
  if ( (v3 & 0x80000000) == 0 )
  {
    v4 = RegDeleteValueW(hKey, L"WnfStateName");
    if ( v4 )
      v3 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x251,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v4,
             (unsigned int)"RegDeleteValue",
             v11);
    else
      v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v3,
      (int)"OpenSystemAppDataRoamingSubkey",
      v11);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v14 )
  {
    if ( v14 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v5, v6, (const char *)0x8007029CLL, v10);
    v14 = 0;
    v7 = (_QWORD **)v13[0];
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      if ( v8 == v13 )
      {
        *v7 = (_QWORD *)v13[2];
        return v3;
      }
      v7 = (_QWORD **)(v8 + 2);
      v13[0] = v8 + 2;
    }
  }
  return v3;
}

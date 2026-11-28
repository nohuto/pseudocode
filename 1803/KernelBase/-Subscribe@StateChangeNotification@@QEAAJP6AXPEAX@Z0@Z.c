/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18006FCD4
 * Callers:
 *     SubscribeStateChangeNotification @ 0x18006FC90 (SubscribeStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z @ 0x18007DAD4 (-ReportWNFSubscribeErrorIfNeeded@StateChangeNotification@@CAJJPEAU_WNF_STATE_NAME@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(StateChangeNotification *this, void (*a2)(void *), void *a3)
{
  struct _WNF_STATE_NAME *v3; // rbx
  WNF_STATE_NAME v4; // rdx
  NTSTATUS v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD1,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)0xB7);
  v3 = (struct _WNF_STATE_NAME *)((char *)this + 16);
  *(_QWORD *)this = a2;
  v4 = (WNF_STATE_NAME)*((_QWORD *)this + 2);
  *((_QWORD *)this + 1) = a3;
  v5 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)this + 3,
         v4,
         0,
         StateChangeNotification::WnfCallBack,
         this,
         0LL,
         0,
         1u);
  v6 = StateChangeNotification::ReportWNFSubscribeErrorIfNeeded(v5, v3);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCD,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

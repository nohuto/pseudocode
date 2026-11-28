/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800C5ECC
 * Callers:
 *     RegisterStateChangeNotification @ 0x1800C50C0 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007D944 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x18007DA2C (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800C5F84 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800C60B8 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Register(struct StateSpace *a1, void *a2)
{
  NTSTATUS v3; // eax
  signed int v4; // ebx
  __int64 v5; // rdx
  struct _WNF_STATE_NAME v7; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = NtCreateWnfStateName(&v7, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, a2);
  v4 = StateChangeNotification::ReportWNFCreateErrorIfNeeded(v3);
  if ( v4 < 0 )
  {
    v5 = 101LL;
    goto LABEL_3;
  }
  v4 = StateChangeNotification::WriteStateName(a1, &v7);
  if ( (int)StateChangeNotification::ReportRegWriteErrorIfNeeded(v4, a1) < 0 )
  {
    StateChangeNotification::Unregister(a1);
    if ( v4 >= 0 )
      return (unsigned int)v4;
    v5 = 107LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  return 0LL;
}

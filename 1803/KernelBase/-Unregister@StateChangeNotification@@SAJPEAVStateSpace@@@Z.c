/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800C5F84
 * Callers:
 *     UnregisterStateChangeNotification @ 0x1800C54F0 (UnregisterStateChangeNotification.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800C5ECC (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007D85C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(struct StateSpace *a1)
{
  int v2; // eax
  int ErrorIfNeeded; // ebx
  __int64 v4; // rdx
  int v6; // eax
  signed int v7; // eax
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v2 != -2147024894 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, a1);
    if ( ErrorIfNeeded < 0 )
    {
      v4 = 119LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)ErrorIfNeeded);
      return (unsigned int)ErrorIfNeeded;
    }
    v6 = NtDeleteWnfStateName(&StateName);
    if ( v6 < 0 )
    {
      v7 = RtlNtStatusToDosErrorNoTeb(v6);
      ErrorIfNeeded = v7;
      if ( v7 > 0 )
        ErrorIfNeeded = (unsigned __int16)v7 | 0x80070000;
      if ( ErrorIfNeeded == -2147024894 )
      {
        BufferSize = 0;
        if ( NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) == -1073741772 )
          return 0LL;
      }
      else if ( ErrorIfNeeded >= 0 )
      {
        return 0LL;
      }
      v4 = 150LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?IsDomainMember@CMachine@@QEAAHXZ @ 0x140075B98
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006C748 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall CMachine::IsDomainMember(CMachine *this)
{
  unsigned int v2; // ebx
  DWORD JoinInformation; // eax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v2 = 0;
  if ( *((_DWORD *)this + 18) == -1 )
  {
    JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, &BufferType);
    if ( JoinInformation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_db68c19c78123ea0a6fc533c58860fdd_Traceguids,
          JoinInformation);
      }
      *((_DWORD *)this + 18) = 0;
    }
    else
    {
      NetApiBufferFree(NameBuffer);
      *((_DWORD *)this + 18) = BufferType == NetSetupDomainName;
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LOBYTE(v2) = *((_DWORD *)this + 18) != 0;
  return v2;
}

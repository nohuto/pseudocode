/*
 * XREFs of ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180039D58
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
        void *a1,
        enum RTL_BSD_ITEM_TYPE a2,
        unsigned int *a3,
        __int64 a4,
        int a5)
{
  NTSTATUS SystemBootStatus; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemBootStatus = RtlGetSystemBootStatus(a2, a3, 4u, 0LL);
  if ( SystemBootStatus >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x371,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)SystemBootStatus,
             a5);
}

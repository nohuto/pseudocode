/*
 * XREFs of RssNsiNotifyInterfaceObject @ 0x1C0237DC0
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C022B9A0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNsiNotifyInterfaceObject(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h]
  int v8; // [rsp+2Ch] [rbp-34h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]

  if ( ExAcquireRundownProtection(&RssNsiProviderReference) )
  {
    v6 = RssNsiClientNpi;
    v7 = 0;
    v10 = 4LL;
    v11 = 1LL;
    v14 = 1LL;
    v8 = a3;
    v9 = a1;
    v13 = 1LL;
    v12 = a2;
    (*(void (__fastcall **)(__int64 *))(qword_1C0203BE8 + 8))(&v6);
    ExReleaseRundownProtection(&RssNsiProviderReference);
  }
}

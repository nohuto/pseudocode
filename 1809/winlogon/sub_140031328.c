/*
 * XREFs of sub_140031328 @ 0x140031328
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_140031328(__int64 a1)
{
  int v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0x13810338A3BC0835LL, sub_140031B80, 0LL, 0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)(a1 + 312),
           (WNF_STATE_NAME)0x13810338A3BC0835LL,
           ChangeStamp,
           sub_140031A50,
           (PVOID)(a1 + 304),
           0LL,
           0,
           0);
  return RtlNtStatusToDosError(v2);
}

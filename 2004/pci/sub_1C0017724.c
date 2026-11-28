/*
 * XREFs of sub_1C0017724 @ 0x1C0017724
 * Callers:
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C000466C @ 0x1C000466C (sub_1C000466C.c)
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 *     sub_1C0018880 @ 0x1C0018880 (sub_1C0018880.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C0021314 @ 0x1C0021314 (sub_1C0021314.c)
 *     sub_1C0025BB4 @ 0x1C0025BB4 (sub_1C0025BB4.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 *     sub_1C0068D50 @ 0x1C0068D50 (sub_1C0068D50.c)
 *     sub_1C006A2C0 @ 0x1C006A2C0 (sub_1C006A2C0.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0017724(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = EventInformation;
  *((_DWORD *)UserData + 2) = *(unsigned __int16 *)EventInformation;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}

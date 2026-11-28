/*
 * XREFs of sub_18051AD80 @ 0x18051AD80
 * Callers:
 *     sub_180519A48 @ 0x180519A48 (sub_180519A48.c)
 *     sub_180519D10 @ 0x180519D10 (sub_180519D10.c)
 *     sub_180523A70 @ 0x180523A70 (sub_180523A70.c)
 *     sub_1805245E0 @ 0x1805245E0 (sub_1805245E0.c)
 *     sub_1805246F4 @ 0x1805246F4 (sub_1805246F4.c)
 *     sub_1805261BC @ 0x1805261BC (sub_1805261BC.c)
 *     sub_180526308 @ 0x180526308 (sub_180526308.c)
 *     sub_1805267E0 @ 0x1805267E0 (sub_1805267E0.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_18051AD80(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}

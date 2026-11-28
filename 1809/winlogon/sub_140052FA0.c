/*
 * XREFs of sub_140052FA0 @ 0x140052FA0
 * Callers:
 *     sub_14000759C @ 0x14000759C (sub_14000759C.c)
 *     sub_140007600 @ 0x140007600 (sub_140007600.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400098B0 @ 0x1400098B0 (sub_1400098B0.c)
 *     sub_1400099F0 @ 0x1400099F0 (sub_1400099F0.c)
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_140012430 @ 0x140012430 (sub_140012430.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_1400136AC @ 0x1400136AC (sub_1400136AC.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_14001CA1C @ 0x14001CA1C (sub_14001CA1C.c)
 *     sub_14001CAA0 @ 0x14001CAA0 (sub_14001CAA0.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_140023F40 @ 0x140023F40 (sub_140023F40.c)
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 *     sub_14002C6E4 @ 0x14002C6E4 (sub_14002C6E4.c)
 *     sub_140030534 @ 0x140030534 (sub_140030534.c)
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 *     sub_140037948 @ 0x140037948 (sub_140037948.c)
 *     sub_1400381BC @ 0x1400381BC (sub_1400381BC.c)
 *     sub_140051F5C @ 0x140051F5C (sub_140051F5C.c)
 *     sub_1400520F4 @ 0x1400520F4 (sub_1400520F4.c)
 *     sub_140053138 @ 0x140053138 (sub_140053138.c)
 *     sub_1400537BC @ 0x1400537BC (sub_1400537BC.c)
 *     sub_140057284 @ 0x140057284 (sub_140057284.c)
 *     sub_14005A8DC @ 0x14005A8DC (sub_14005A8DC.c)
 *     sub_14005A9E0 @ 0x14005A9E0 (sub_14005A9E0.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14005E1A8 @ 0x14005E1A8 (sub_14005E1A8.c)
 *     sub_14005E2B8 @ 0x14005E2B8 (sub_14005E2B8.c)
 *     sub_14005E750 @ 0x14005E750 (sub_14005E750.c)
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_140061490 @ 0x140061490 (sub_140061490.c)
 *     sub_1400622F0 @ 0x1400622F0 (sub_1400622F0.c)
 *     sub_140062900 @ 0x140062900 (sub_140062900.c)
 *     sub_140063F90 @ 0x140063F90 (sub_140063F90.c)
 *     sub_1400697D0 @ 0x1400697D0 (sub_1400697D0.c)
 *     sub_14006B77C @ 0x14006B77C (sub_14006B77C.c)
 *     sub_14006E230 @ 0x14006E230 (sub_14006E230.c)
 *     sub_14006E6B0 @ 0x14006E6B0 (sub_14006E6B0.c)
 *     sub_14006F404 @ 0x14006F404 (sub_14006F404.c)
 *     sub_14006F468 @ 0x14006F468 (sub_14006F468.c)
 *     sub_140070074 @ 0x140070074 (sub_140070074.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_140073250 @ 0x140073250 (sub_140073250.c)
 *     sub_14007A58C @ 0x14007A58C (sub_14007A58C.c)
 *     sub_14007A624 @ 0x14007A624 (sub_14007A624.c)
 *     sub_14007A6BC @ 0x14007A6BC (sub_14007A6BC.c)
 *     sub_140080E28 @ 0x140080E28 (sub_140080E28.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_140052FA0(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)a2 - (unsigned int)&unk_14008F150) | (*a2 << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  v7 = **(unsigned __int16 **)(a1 + 8);
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}

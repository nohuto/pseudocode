/*
 * XREFs of sub_1C0013784 @ 0x1C0013784
 * Callers:
 *     sub_1C000FCA0 @ 0x1C000FCA0 (sub_1C000FCA0.c)
 *     sub_1C000FDAC @ 0x1C000FDAC (sub_1C000FDAC.c)
 *     sub_1C000FEC4 @ 0x1C000FEC4 (sub_1C000FEC4.c)
 *     sub_1C0013044 @ 0x1C0013044 (sub_1C0013044.c)
 *     sub_1C00130A0 @ 0x1C00130A0 (sub_1C00130A0.c)
 *     sub_1C0013144 @ 0x1C0013144 (sub_1C0013144.c)
 *     sub_1C00131C0 @ 0x1C00131C0 (sub_1C00131C0.c)
 *     sub_1C001321C @ 0x1C001321C (sub_1C001321C.c)
 *     sub_1C00132D4 @ 0x1C00132D4 (sub_1C00132D4.c)
 *     sub_1C00138CC @ 0x1C00138CC (sub_1C00138CC.c)
 *     sub_1C0013F38 @ 0x1C0013F38 (sub_1C0013F38.c)
 *     sub_1C0014110 @ 0x1C0014110 (sub_1C0014110.c)
 *     sub_1C00141CC @ 0x1C00141CC (sub_1C00141CC.c)
 *     sub_1C0014288 @ 0x1C0014288 (sub_1C0014288.c)
 *     sub_1C001435C @ 0x1C001435C (sub_1C001435C.c)
 *     sub_1C0015870 @ 0x1C0015870 (sub_1C0015870.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 *     sub_1C0015F38 @ 0x1C0015F38 (sub_1C0015F38.c)
 *     sub_1C0017304 @ 0x1C0017304 (sub_1C0017304.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 *     sub_1C00174E8 @ 0x1C00174E8 (sub_1C00174E8.c)
 *     sub_1C0017560 @ 0x1C0017560 (sub_1C0017560.c)
 *     sub_1C0017634 @ 0x1C0017634 (sub_1C0017634.c)
 *     sub_1C0017720 @ 0x1C0017720 (sub_1C0017720.c)
 *     sub_1C00177DC @ 0x1C00177DC (sub_1C00177DC.c)
 *     sub_1C0017898 @ 0x1C0017898 (sub_1C0017898.c)
 *     sub_1C0017970 @ 0x1C0017970 (sub_1C0017970.c)
 *     sub_1C0019AF8 @ 0x1C0019AF8 (sub_1C0019AF8.c)
 *     sub_1C0019B98 @ 0x1C0019B98 (sub_1C0019B98.c)
 *     sub_1C0019C38 @ 0x1C0019C38 (sub_1C0019C38.c)
 *     sub_1C0019D18 @ 0x1C0019D18 (sub_1C0019D18.c)
 *     sub_1C0019E34 @ 0x1C0019E34 (sub_1C0019E34.c)
 *     sub_1C0019F2C @ 0x1C0019F2C (sub_1C0019F2C.c)
 *     sub_1C0019FF0 @ 0x1C0019FF0 (sub_1C0019FF0.c)
 *     sub_1C001A0A8 @ 0x1C001A0A8 (sub_1C001A0A8.c)
 *     sub_1C001A22C @ 0x1C001A22C (sub_1C001A22C.c)
 *     sub_1C001B8A0 @ 0x1C001B8A0 (sub_1C001B8A0.c)
 *     sub_1C001C108 @ 0x1C001C108 (sub_1C001C108.c)
 *     sub_1C001C21C @ 0x1C001C21C (sub_1C001C21C.c)
 *     sub_1C001C6F0 @ 0x1C001C6F0 (sub_1C001C6F0.c)
 *     sub_1C001D3DC @ 0x1C001D3DC (sub_1C001D3DC.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0013784(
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
  return EtwWriteTransfer(qword_1C0024030, &EventDescriptor, 0LL, 0LL, UserDataCount, UserData);
}

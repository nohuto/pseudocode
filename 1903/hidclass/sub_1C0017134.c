/*
 * XREFs of sub_1C0017134 @ 0x1C0017134
 * Callers:
 *     sub_1C0017194 @ 0x1C0017194 (sub_1C0017194.c)
 *     sub_1C00171D4 @ 0x1C00171D4 (sub_1C00171D4.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0017134(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)qword_1C0024058;
  v6 = 0;
  if ( qword_1C0024058 )
  {
    *(_QWORD *)UserData = qword_1C0024058;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EtwWriteTransfer(RegHandle, a2, a3, 0LL, a4, UserData);
}

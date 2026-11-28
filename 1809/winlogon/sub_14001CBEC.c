/*
 * XREFs of sub_14001CBEC @ 0x14001CBEC
 * Callers:
 *     Callback @ 0x140008FC0 (Callback.c)
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 * Callees:
 *     sub_14001C290 @ 0x14001C290 (sub_14001C290.c)
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001CBEC(__int64 a1, _DWORD *a2)
{
  ULONG v4; // ebx
  int v5; // eax
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( (*(_BYTE *)(a1 + 124) & 1) != 0 )
    goto LABEL_14;
  v4 = sub_14001CD10(a1, &LsaHandle);
  if ( v4 )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_14;
    }
    v7 = 13LL;
LABEL_10:
    sub_140055C28(v6[2], v7, &unk_140091700, v4);
    goto LABEL_14;
  }
  RtlInitString(&DestinationString, "Negotiate");
  v5 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)(a1 + 80));
  if ( v5 >= 0 )
  {
    sub_14001C290(a1, &LsaHandle);
    goto LABEL_14;
  }
  v4 = RtlNtStatusToDosError(v5);
  v6 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v7 = 14LL;
    goto LABEL_10;
  }
LABEL_14:
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 124) |= 1u;
    *a2 = *(_DWORD *)(a1 + 80);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v4;
}

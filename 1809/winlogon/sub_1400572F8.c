/*
 * XREFs of sub_1400572F8 @ 0x1400572F8
 * Callers:
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 * Callees:
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400572F8(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( (*(_BYTE *)(a1 + 124) & 4) == 0 )
  {
    v4 = sub_14001CD10(a1, &LsaHandle);
    if ( v4 )
    {
      v5 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v6 = 18;
LABEL_12:
        sub_140055C28(v5[2], v6, (__int64)&unk_140091700, v4);
      }
    }
    else
    {
      RtlInitString(&DestinationString, "Kerberos");
      v7 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)(a1 + 88));
      if ( v7 < 0 )
      {
        v4 = RtlNtStatusToDosError(v7);
        v5 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v6 = 19;
          goto LABEL_12;
        }
      }
    }
  }
  if ( !v4 )
  {
    *(_DWORD *)(a1 + 124) |= 4u;
    *a2 = *(_DWORD *)(a1 + 88);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v4;
}

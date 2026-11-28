/*
 * XREFs of sub_14001CD10 @ 0x14001CD10
 * Callers:
 *     Callback @ 0x140008FC0 (Callback.c)
 *     sub_14001C290 @ 0x14001C290 (sub_14001C290.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 *     sub_1400572F8 @ 0x1400572F8 (sub_1400572F8.c)
 *     sub_140062B30 @ 0x140062B30 (sub_140062B30.c)
 * Callees:
 *     sub_14001C884 @ 0x14001C884 (sub_14001C884.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001CD10(__int64 a1, HANDLE *a2)
{
  ULONG v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r14
  int v6; // edx
  __int64 v7; // rcx
  HANDLE *v8; // rsi
  NTSTATUS v9; // eax
  int v10; // eax
  ULONG v11; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  ULONG SecurityMode; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v8 = (HANDLE *)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v9 = sub_14001C884(v7, v6);
    if ( v9 < 0 )
    {
      v11 = RtlNtStatusToDosError(v9);
      v4 = v11;
      v12 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v13 = 10LL;
        goto LABEL_10;
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_140091700);
      }
      RtlInitString(&DestinationString, "Winlogon");
      v10 = LsaRegisterLogonProcess(&DestinationString, v8, &SecurityMode);
      if ( v10 < 0 )
      {
        v11 = RtlNtStatusToDosError(v10);
        v4 = v11;
        v12 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v13 = 12LL;
LABEL_10:
          sub_140055C28(v12[2], v13, &unk_140091700, v11);
        }
      }
    }
  }
  if ( !v4 )
    *a2 = *v8;
  RtlLeaveCriticalSection(v5);
  return v4;
}

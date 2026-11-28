/*
 * XREFs of NtfsSendLogEvent @ 0x1C0232290
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer @ 0x1C004AFA4 (McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, char a3)
{
  USHORT Length; // si
  int v6; // ebx
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-28h] BYREF
  char v9; // [rsp+D8h] [rbp+10h] BYREF

  v9 = 0;
  DestinationString = 0LL;
  if ( a2 != 1 || (Microsoft_Windows_NtfsEnableBits & 8) == 0 )
    return 3221225480LL;
  NtfsRepairGetVolumeId(0LL, a1, 0, (__int64)&DestinationString, &v9);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 8) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 6708);
    if ( (unsigned int)(v6 - 1) > 0x10 )
      LOBYTE(v6) = 0;
    McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 6760) >> 1,
      *(unsigned __int16 *)(a1 + 6744) >> 1,
      *(unsigned __int16 *)(a1 + 6728) >> 1,
      Length >> 1,
      (__int64)DestinationString.Buffer,
      *(unsigned __int16 *)(a1 + 7896) >> 1,
      *(_QWORD *)(a1 + 7904),
      a3,
      a1 + 7848,
      *(unsigned __int16 *)(a1 + 6712) >> 1,
      *(_QWORD *)(a1 + 6720),
      *(unsigned __int16 *)(a1 + 6728) >> 1,
      *(_QWORD *)(a1 + 6736),
      *(unsigned __int16 *)(a1 + 6744) >> 1,
      *(_QWORD *)(a1 + 6752),
      *(unsigned __int16 *)(a1 + 6760) >> 1,
      *(_QWORD *)(a1 + 6768),
      v6,
      *(unsigned __int16 *)(a1 + 6776) >> 1,
      *(_QWORD *)(a1 + 6784));
  }
  if ( v9 )
    RtlFreeUnicodeString(&DestinationString);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 9048));
  return 0LL;
}

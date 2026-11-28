/*
 * XREFs of sub_140064EBC @ 0x140064EBC
 * Callers:
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 * Callees:
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140064EBC(__int64 a1)
{
  unsigned int v2; // ebx
  DWORD JoinInformation; // eax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v2 = 0;
  if ( *(_DWORD *)(a1 + 72) == -1 )
  {
    JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, &BufferType);
    if ( JoinInformation )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 8) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_140092218, JoinInformation);
      }
      *(_DWORD *)(a1 + 72) = 0;
    }
    else
    {
      NetApiBufferFree(NameBuffer);
      *(_DWORD *)(a1 + 72) = BufferType == NetSetupDomainName;
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  LOBYTE(v2) = *(_DWORD *)(a1 + 72) != 0;
  return v2;
}

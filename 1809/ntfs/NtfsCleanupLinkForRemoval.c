/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C00B2C6C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rdi
  __int64 result; // rax

  if ( a3 )
  {
    v3 = (__int64 *)(a1 + 48);
    for ( i = *(__int64 **)(a1 + 48); i != v3; i = (__int64 *)*i )
    {
      if ( *(i - 4) == a2 )
        NtfsRemovePrefix(i - 7);
      result = *((unsigned int *)i - 13);
      if ( (result & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(i - 1) + 96) + 4888LL), *((_DWORD *)i + 32), (__int64)(i - 7));
        *((_DWORD *)i + 32) = 0;
        result = *((unsigned int *)i - 13);
        if ( (result & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)i - 13, 0xFFFFFFDF);
      }
    }
  }
  return result;
}

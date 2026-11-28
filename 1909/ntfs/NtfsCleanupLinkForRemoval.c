/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C0109718
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 result; // rax
  __int64 *v5; // rsi
  __int64 *i; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  if ( a4 )
  {
    result = (__int64)&retaddr;
    v5 = (__int64 *)(a2 + 48);
    for ( i = *(__int64 **)(a2 + 48); i != v5; i = (__int64 *)*i )
    {
      if ( *(i - 4) == a3 )
        NtfsRemovePrefix((__int64)(i - 7));
      result = *((unsigned int *)i - 13);
      if ( (result & 0x20) != 0 )
      {
        result = NtfsRemoveHashEntry(
                   a1,
                   (_DWORD *)(*(_QWORD *)(*(i - 1) + 96) + 4904LL),
                   *((_DWORD *)i + 32),
                   (__int64)(i - 7));
        *((_DWORD *)i + 32) = 0;
        *((_DWORD *)i - 13) &= ~0x20u;
      }
    }
  }
  return result;
}

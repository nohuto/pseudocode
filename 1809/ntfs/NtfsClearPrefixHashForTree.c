/*
 * XREFs of NtfsClearPrefixHashForTree @ 0x1C00AEF90
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C01D598C (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00B3DB8 (NtfsGetNextScb.c)
 */

_WORD *__fastcall NtfsClearPrefixHashForTree(__int64 a1, _WORD *a2)
{
  _WORD *v2; // rsi
  _WORD *v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  _WORD *result; // rax
  _WORD *v8; // rbx

  v2 = a2;
  v3 = a2;
  while ( 1 )
  {
    result = (_WORD *)NtfsGetNextScb(a1, a2, v3, 0LL);
    v8 = result;
    if ( !result )
      break;
    if ( *result != 1796 )
    {
      FsRtlAcquireHeaderMutex(result + 52, result + 72);
      v4 = (_QWORD *)(*((_QWORD *)v8 + 21) + 48LL);
      if ( (_QWORD *)*v4 != v4 )
      {
        v5 = *v4 - 56LL;
        do
        {
          if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 96LL) + 4888LL),
              *(_DWORD *)(v5 + 184),
              v5);
            *(_DWORD *)(v5 + 184) = 0;
            if ( (*(_DWORD *)(v5 + 4) & 0x20) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFDF);
          }
          v6 = *(_QWORD *)(v5 + 56);
          v5 = v6 - 56;
        }
        while ( v6 != *((_QWORD *)v8 + 21) + 48LL );
      }
      FsRtlReleaseHeaderMutex(v8 + 52, v8 + 72);
    }
    v3 = v2;
    a2 = v8;
  }
  return result;
}

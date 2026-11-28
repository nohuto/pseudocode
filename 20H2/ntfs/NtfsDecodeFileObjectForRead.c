/*
 * XREFs of NtfsDecodeFileObjectForRead @ 0x1C001CC20
 * Callers:
 *     NtfsOffloadRead @ 0x1C0147200 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDecodeFileObjectForRead(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax

  if ( !*(_QWORD *)(a1 + 24) )
    return 0LL;
  v1 = *(_QWORD *)(a1 + 32);
  v2 = v1 ? *(unsigned __int8 *)(v1 + 88) : 5;
  if ( ((v2 - 2) & 0xFFFFFFFC) != 0 || v2 == 3 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 24);
}

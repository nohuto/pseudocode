/*
 * XREFs of NtfsPrefetchIndex @ 0x1C001316C
 * Callers:
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01F7DFC (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 */

__int64 __fastcall NtfsPrefetchIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // [rsp+40h] [rbp-38h]
  LONGLONG v5; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+88h] [rbp+10h] BYREF
  LONGLONG v7; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v8; // [rsp+98h] [rbp+20h] BYREF

  v8 = -1LL;
  v6 = -1LL;
  v7 = -1LL;
  v5 = -1LL;
  NtfsLookupNtfsMcbEntryWithSyncFlag(
    a1 + 384,
    (a2 + *(unsigned int *)(*(_QWORD *)(a1 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 176) + 480LL),
    &v8,
    &v6,
    &v7,
    &v5,
    0LL,
    0LL,
    v4);
  return NtfsPerformPrefetch(*(PFILE_OBJECT *)(a1 + 264));
}

/*
 * XREFs of NtfsPrefetchIndex @ 0x1C002253C
 * Callers:
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01D6A2C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 */

__int64 __fastcall NtfsPrefetchIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v5; // edi
  __int64 v6; // rbp
  __int64 v7; // rdx
  LONGLONG v9; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG v10; // [rsp+88h] [rbp+10h] BYREF
  LONGLONG v11; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  v3 = 0LL;
  v9 = -1LL;
  v5 = 0;
  v6 = (a2 + *(unsigned int *)(*(_QWORD *)(a1 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 176) + 480LL);
  if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v6, &v12, &v10, &v11, &v9, 0LL, 0LL) )
  {
    v7 = *(_QWORD *)(a1 + 176);
    if ( (unsigned __int64)(v9 << *(_BYTE *)(v7 + 480)) >= 0x10000 )
    {
      v5 = 0x10000;
      v3 = (a2 / 0x10000) << 16;
    }
    else
    {
      v3 = (v10 + v6 - v9) << *(_BYTE *)(v7 + 480);
      v5 = (_DWORD)v9 << *(_DWORD *)(v7 + 480);
    }
  }
  return NtfsPerformPrefetch(*(PFILE_OBJECT *)(a1 + 264), v3, v5);
}

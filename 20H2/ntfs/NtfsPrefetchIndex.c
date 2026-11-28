/*
 * XREFs of NtfsPrefetchIndex @ 0x1C0027E14
 * Callers:
 *     ReadIndexBuffer @ 0x1C00DB3B0 (ReadIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C022F8F8 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000C3E0 (NtfsPerformPrefetch.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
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
  v6 = (a2 + *(unsigned int *)(*(_QWORD *)(a1 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 176) + 488LL);
  if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v6, &v12, &v10, &v11, &v9, 0LL, 0LL) )
  {
    v7 = *(_QWORD *)(a1 + 176);
    if ( (unsigned __int64)(v9 << *(_BYTE *)(v7 + 488)) >= 0x10000 )
    {
      v5 = 0x10000;
      v3 = (a2 / 0x10000) << 16;
    }
    else
    {
      v3 = (v10 + v6 - v9) << *(_BYTE *)(v7 + 488);
      v5 = (_DWORD)v9 << *(_DWORD *)(v7 + 488);
    }
  }
  return NtfsPerformPrefetch(*(_FILE_OBJECT **)(a1 + 264), v3, v5);
}

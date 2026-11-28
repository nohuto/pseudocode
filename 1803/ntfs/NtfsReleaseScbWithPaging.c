/*
 * XREFs of NtfsReleaseScbWithPaging @ 0x1C001B8D0
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00F0C00 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

__int64 __fastcall NtfsReleaseScbWithPaging(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // edx
  _QWORD *v5; // rsi
  _QWORD *i; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  v3 = *(_QWORD *)(a2 + 168);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v4 = 0;
    v5 = (_QWORD *)(a1 + 40);
    for ( i = (_QWORD *)(a1 + 40); *i != v3; ++i )
    {
      if ( (unsigned int)++v4 >= 2 )
        return NtfsReleaseFcbEx(a1, v3, 0LL);
    }
    v8 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v8 = *(_QWORD *)(v3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
    v9 = 2LL;
    do
    {
      if ( *v5 == v3 )
        *v5 = 0LL;
      ++v5;
      --v9;
    }
    while ( v9 );
  }
  return NtfsReleaseFcbEx(a1, v3, 0LL);
}

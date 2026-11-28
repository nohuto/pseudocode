/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1C01F7D3C
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00BB800 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x1C0048060 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  void **i; // rbx
  void **v6; // rax
  bool v7; // zf
  void *v8; // rcx
  void **v9; // rdx

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) != *(_DWORD *)(a3 + 644) )
    return 0;
  for ( i = *(void ***)(v3 + 96); ; i += 8 )
  {
    v9 = *(void ***)(v3 + 304);
    if ( i > v9 )
      break;
    v6 = *(void ***)(v3 + 96);
    if ( i == v6 )
      v7 = *(_QWORD *)(v3 + 16) == 0LL;
    else
      v7 = *i == 0LL;
    if ( !v7 )
    {
      if ( i == v6 )
      {
        if ( i[5] != *(void **)(*(_QWORD *)(v3 + 8) + 8LL) )
          return 0;
      }
      else if ( i[5] != *((void **)i[1] + 1) )
      {
        if ( i == v9 )
          return 0;
        v8 = *i;
        if ( *i )
        {
          CcUnpinData(v8);
          *i = 0LL;
        }
        NtfsInvalidateLookupStackBoundsTarget((__int64)v8, v3, (__int64)i);
      }
    }
  }
  return v4;
}

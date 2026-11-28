/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1C00B0D58
 * Callers:
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x1C00486F4 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  void **i; // rbx
  void **v6; // rdx
  void **v7; // rax
  bool v8; // zf
  void *v10; // rcx

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) != *(_DWORD *)(a3 + 644) )
    return 0;
  for ( i = *(void ***)(v3 + 96); ; i += 8 )
  {
    v6 = *(void ***)(v3 + 304);
    if ( i > v6 )
      break;
    v7 = *(void ***)(v3 + 96);
    if ( i == v7 )
      v8 = *(_QWORD *)(v3 + 16) == 0LL;
    else
      v8 = *i == 0LL;
    if ( !v8 )
    {
      if ( i == v7 )
      {
        if ( i[5] != *(void **)(*(_QWORD *)(v3 + 8) + 8LL) )
          return 0;
      }
      else if ( i[5] != *((void **)i[1] + 1) )
      {
        if ( i == v6 )
          return 0;
        v10 = *i;
        if ( *i )
        {
          CcUnpinData(v10);
          *i = 0LL;
        }
        NtfsInvalidateLookupStackBoundsTarget((__int64)v10, v3, (__int64)i);
      }
    }
  }
  return v4;
}

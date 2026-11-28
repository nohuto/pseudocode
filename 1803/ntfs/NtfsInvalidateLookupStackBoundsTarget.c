/*
 * XREFs of NtfsInvalidateLookupStackBoundsTarget @ 0x1C0043FE0
 * Callers:
 *     NtfsCanContinueIndexEnumeration @ 0x1C00A5AC0 (NtfsCanContinueIndexEnumeration.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsInvalidateLookupStackBoundsTarget(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  unsigned __int64 i; // rcx

  result = 0;
  for ( i = a3 + 64; i <= *(_QWORD *)(a2 + 304); i += 64LL )
  {
    if ( *(_QWORD *)(i + 48) == a3 )
    {
      *(_QWORD *)(i + 48) = *(_QWORD *)(a3 + 48);
      result = 1;
    }
    if ( *(_QWORD *)(i + 56) == a3 )
    {
      *(_QWORD *)(i + 56) = *(_QWORD *)(a3 + 56);
      result = 1;
    }
  }
  return result;
}

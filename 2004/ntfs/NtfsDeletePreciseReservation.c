/*
 * XREFs of NtfsDeletePreciseReservation @ 0x1C00420B0
 * Callers:
 *     NtfsSetCompression @ 0x1C00FA6F0 (NtfsSetCompression.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeletePreciseReservation(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // rdi
  void *v3; // rcx

  v1 = *(__int64 **)(a1 + 584);
  if ( *v1 )
  {
    do
    {
      v2 = (__int64 *)*v1;
      v3 = *(void **)(*v1 + 32);
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 0);
        v2[4] = 0LL;
      }
    }
    while ( v2 != v1 );
  }
}

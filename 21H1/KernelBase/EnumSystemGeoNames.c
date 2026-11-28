/*
 * XREFs of EnumSystemGeoNames @ 0x1800D6CC0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x18003DF90 (CompareStringOrdinal.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __cdecl EnumSystemGeoNames(GEOCLASS geoClass, GEO_ENUMNAMEPROC geoEnumProc, LPARAM data)
{
  __int64 v3; // r12
  __int64 v5; // r13
  ULONG v7; // ecx
  int v8; // eax
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rdi
  unsigned int *v12; // rsi

  v3 = qword_18028BCE8;
  v5 = qword_18028BCF8;
  if ( !geoEnumProc )
  {
    v7 = 87;
LABEL_14:
    RtlSetLastWin32Error(v7);
    return 0;
  }
  if ( geoClass > 0x10 || (v8 = 81921, !_bittest(&v8, geoClass)) )
  {
    v7 = 1004;
    goto LABEL_14;
  }
  v9 = dword_18028BCE0;
  v10 = 0;
  if ( dword_18028BCE0 > 0 )
  {
    v11 = 0LL;
    v12 = (unsigned int *)(qword_18028BCE8 + 8);
    do
    {
      if ( CompareStringOrdinal((LPCWCH)(v3 + 12LL * v10), -1, L"CS", -1, 1) != 2
        && (*(_DWORD *)(104LL * *v12 + v5 + 52) == geoClass || !geoClass)
        && !((unsigned int (__fastcall *)(__int64, LPARAM))geoEnumProc)(v3 + 12LL * v10, data) )
      {
        break;
      }
      ++v10;
      ++v11;
      v12 += 3;
    }
    while ( v11 < v9 );
  }
  return 1;
}

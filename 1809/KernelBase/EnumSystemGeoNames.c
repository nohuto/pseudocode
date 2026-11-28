/*
 * XREFs of EnumSystemGeoNames @ 0x1800D11B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

BOOL __cdecl EnumSystemGeoNames(GEOCLASS geoClass, GEO_ENUMNAMEPROC geoEnumProc, LPARAM data)
{
  __int64 v3; // r15
  __int64 v5; // r13
  ULONG v7; // ecx
  int v8; // eax
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rdi
  unsigned int *v12; // rsi
  LPARAM v14; // [rsp+60h] [rbp+18h]

  v14 = data;
  v3 = qword_180266F08;
  v5 = qword_180266F18;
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
  v9 = dword_180266F00;
  v10 = 0;
  if ( dword_180266F00 > 0 )
  {
    v11 = 0LL;
    v12 = (unsigned int *)(qword_180266F08 + 8);
    do
    {
      if ( *(_DWORD *)(104LL * *v12 + v5 + 52) == geoClass || !geoClass )
      {
        if ( !((unsigned int (__fastcall *)(__int64, LPARAM))geoEnumProc)(v3 + 12LL * v10, data) )
          return 1;
        data = v14;
      }
      ++v10;
      ++v11;
      v12 += 3;
    }
    while ( v11 < v9 );
  }
  return 1;
}

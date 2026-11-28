/*
 * XREFs of PciCompareOperator @ 0x1C00186C4
 * Callers:
 *     PciDeviceMatchCallback @ 0x1C0042710 (PciDeviceMatchCallback.c)
 * Callees:
 *     <none>
 */

char __fastcall PciCompareOperator(unsigned __int8 *a1, unsigned int a2, unsigned int a3)
{
  char v3; // r9
  int v5; // r10d
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx

  v3 = 0;
  v5 = *a1 - (unsigned __int8)asc_1C0023508[0];
  if ( !v5 )
    v5 = a1[1] - (unsigned __int8)asc_1C0023508[1];
  if ( !v5 )
    return a2 == a3;
  v6 = *a1 - (unsigned __int8)asc_1C002350C[0];
  if ( !v6 )
  {
    v6 = a1[1] - (unsigned __int8)asc_1C002350C[1];
    if ( !v6 )
      v6 = a1[2] - (unsigned __int8)asc_1C002350C[2];
  }
  if ( !v6 )
    return a2 == a3;
  v7 = *a1 - (unsigned __int8)asc_1C0023510[0];
  if ( !v7 )
  {
    v7 = a1[1] - (unsigned __int8)asc_1C0023510[1];
    if ( !v7 )
      v7 = a1[2] - (unsigned __int8)asc_1C0023510[2];
  }
  if ( !v7 )
    return a2 != a3;
  v8 = *a1 - (unsigned __int8)asc_1C0023514[0];
  if ( !v8 )
  {
    v8 = a1[1] - (unsigned __int8)asc_1C0023514[1];
    if ( !v8 )
      v8 = a1[2] - (unsigned __int8)asc_1C0023514[2];
  }
  if ( !v8 )
    return a2 != a3;
  v9 = *a1 - (unsigned __int8)asc_1C0023518[0];
  if ( !v9 )
  {
    v9 = a1[1] - (unsigned __int8)asc_1C0023518[1];
    if ( !v9 )
      v9 = a1[2] - (unsigned __int8)asc_1C0023518[2];
  }
  if ( !v9 )
    return a2 != a3;
  v10 = *a1 - (unsigned __int8)asc_1C002351C[0];
  if ( !v10 )
    v10 = a1[1] - (unsigned __int8)asc_1C002351C[1];
  if ( !v10 )
    return a2 < a3;
  v11 = *a1 - (unsigned __int8)asc_1C0023520[0];
  if ( !v11 )
  {
    v11 = a1[1] - (unsigned __int8)asc_1C0023520[1];
    if ( !v11 )
      v11 = a1[2] - (unsigned __int8)asc_1C0023520[2];
  }
  if ( !v11 )
    return a2 <= a3;
  v12 = *a1 - (unsigned __int8)asc_1C0023524[0];
  if ( !v12 )
  {
    v12 = a1[1] - (unsigned __int8)asc_1C0023524[1];
    if ( !v12 )
      v12 = a1[2] - (unsigned __int8)asc_1C0023524[2];
  }
  if ( !v12 )
    return a2 <= a3;
  v13 = *a1 - (unsigned __int8)asc_1C0023528[0];
  if ( !v13 )
    v13 = a1[1] - (unsigned __int8)asc_1C0023528[1];
  if ( !v13 )
    return a2 > a3;
  v14 = *a1 - (unsigned __int8)asc_1C002352C[0];
  if ( !v14 )
  {
    v14 = a1[1] - (unsigned __int8)asc_1C002352C[1];
    if ( !v14 )
      v14 = a1[2] - (unsigned __int8)asc_1C002352C[2];
  }
  if ( !v14 )
    return a2 >= a3;
  v15 = *a1 - (unsigned __int8)asc_1C0023530[0];
  if ( !v15 )
  {
    v15 = a1[1] - (unsigned __int8)asc_1C0023530[1];
    if ( !v15 )
      v15 = a1[2] - (unsigned __int8)asc_1C0023530[2];
  }
  if ( !v15 )
    return a2 >= a3;
  v16 = *a1 - (unsigned __int8)asc_1C0023534[0];
  if ( !v16 )
    v16 = a1[1] - (unsigned __int8)asc_1C0023534[1];
  if ( !v16 )
    return 1;
  return v3;
}

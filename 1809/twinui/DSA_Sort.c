/*
 * XREFs of DSA_Sort @ 0x1804061B0
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180401F28 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _DSA_MergeSort @ 0x180405E90 (_DSA_MergeSort.c)
 */

BOOL __stdcall DSA_Sort(HDSA pdsa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  int v7; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h]
  int v9; // [rsp+30h] [rbp-48h]
  PFNDACOMPARE v10; // [rsp+38h] [rbp-40h]
  LPARAM v11; // [rsp+40h] [rbp-38h]

  if ( !pfnCompare )
    return 0;
  memset_0(&v7, 0, 0x30uLL);
  v7 = *(_DWORD *)pdsa;
  v8 = *((_QWORD *)pdsa + 1);
  v9 = *((_DWORD *)pdsa + 5);
  v10 = pfnCompare;
  v11 = lParam;
  return DSA_MergeSort((__int64)&v7);
}

/*
 * XREFs of DSA_Sort @ 0x180420FF0
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18041CCB8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _DSA_MergeSort @ 0x180420CD0 (_DSA_MergeSort.c)
 */

__int64 __fastcall DSA_Sort(_DSA *pdsa, int (__fastcall *pfnCmp)(void *, void *, __int64), __int64 lParam)
{
  __int64 result; // rax
  DSA_SORTPARAMS v4; // [rsp+20h] [rbp-48h] BYREF

  result = 0LL;
  if ( pfnCmp )
  {
    *(&v4.cItems + 1) = 0;
    *(&v4.cbItem + 1) = 0;
    v4.rgTemp = 0LL;
    v4.cItems = pdsa->cItem;
    v4.rgItems = pdsa->aItem;
    v4.cbItem = pdsa->cbItem;
    v4.pfnCmp = pfnCmp;
    v4.lParam = lParam;
    return DSA_MergeSort(&v4);
  }
  return result;
}

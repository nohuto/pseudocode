/*
 * XREFs of DSA_Create @ 0x180068740
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180053C14 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     DSA_Clone @ 0x1800685F0 (DSA_Clone.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x180313B10 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804216A4 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180421EA8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

HDSA __stdcall DSA_Create(int cbItem, int cItemGrow)
{
  struct _DSA *v2; // r8
  HANDLE ProcessHeap; // rax
  struct _DSA *v6; // rax
  int v7; // eax

  v2 = 0LL;
  if ( cbItem > 0 )
  {
    ProcessHeap = GetProcessHeap();
    v6 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v2 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = cbItem;
      if ( 0x7FFFFFFF / cbItem < cItemGrow )
        cItemGrow = 0x7FFFFFFF / cbItem;
      v7 = 1;
      if ( cItemGrow > 1 )
        v7 = cItemGrow;
      *((_DWORD *)v2 + 6) = v7;
    }
  }
  return v2;
}

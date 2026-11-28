/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEE0
 * Callers:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x1802762F0 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027DEA4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x18028E5A8 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rax

  v3 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( (unsigned __int64)v4[4] >= *a3 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  *a2 = v3;
  return a2;
}

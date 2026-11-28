/*
 * XREFs of ??1?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAA@XZ @ 0x180271404
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$0 @ 0x1800C44D8 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAAXXZ @ 0x18027AB10 (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@.c)
 */

void __fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::~map<HWND__ *,InputDialCustomizedAppToolsInfo>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::clear(a1);
  operator delete(*a1);
}

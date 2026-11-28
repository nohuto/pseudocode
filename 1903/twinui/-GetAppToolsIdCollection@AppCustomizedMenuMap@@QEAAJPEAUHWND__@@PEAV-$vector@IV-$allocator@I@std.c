/*
 * XREFs of ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x180291DB4
 * Callers:
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEA_N@Z @ 0x180284370 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allo.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028F1D0 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18028F900 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

__int64 __fastcall AppCustomizedMenuMap::GetAppToolsIdCollection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        std::vector<unsigned int> *toolCollection)
{
  std::map<HWND__ *,std::vector<unsigned int>> *p_appToolsIdCollection; // rcx
  std::vector<unsigned int> *v5; // rax
  const char *v6; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+48h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  p_appToolsIdCollection = &this->_appToolsIdCollection;
  try
  {
    v5 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](p_appToolsIdCollection, &_Keyval);
    std::vector<int>::operator=(toolCollection, v5);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x53Du,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v6);
  }
  return 0LL;
}

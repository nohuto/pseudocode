/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180294450
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180285F08 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18025817C (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18028F900 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 */

__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        const std::vector<InputDialMenuItem> *tools)
{
  std::map<HWND__ *,std::vector<unsigned int>> *p_appToolsIdCollection; // r14
  std::map<HWND__ *,std::vector<unsigned int>> *v5; // rcx
  std::vector<unsigned int> *v6; // rax
  InputDialMenuItem *v7; // rdi
  unsigned __int64 v8; // rdx
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v9; // rbx
  const char *v10; // r9
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rax
  __int64 v12; // rdi
  InputDialCommon::InputDialMenuGlobalTool Id; // eax
  unsigned int i; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+58h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  p_appToolsIdCollection = &this->_appToolsIdCollection;
  v5 = &this->_appToolsIdCollection;
  try
  {
    v6 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](v5, &_Keyval);
    v6->_Mylast = v6->_Myfirst;
    for ( i = 0; i < (unsigned __int64)(tools->_Mylast - tools->_Myfirst); ++i )
    {
      v7 = &tools->_Myfirst[i];
      v9 = (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](
                                                                           p_appToolsIdCollection,
                                                                           &_Keyval);
      Mylast = v9->_Mylast;
      if ( v7 >= (InputDialMenuItem *)Mylast || v9->_Myfirst > (InputDialCommon::InputDialMenuGlobalTool *)v7 )
      {
        if ( Mylast == v9->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9, v8);
        Id = v7->Id;
      }
      else
      {
        v12 = ((char *)v7 - (char *)v9->_Myfirst) >> 2;
        if ( Mylast == v9->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v9, v8);
        Id = v9->_Myfirst[v12];
      }
      *v9->_Mylast++ = Id;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x532u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v10);
  }
  return 0LL;
}

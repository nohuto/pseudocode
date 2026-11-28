/*
 * XREFs of ?StoreAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029F674
 * Callers:
 *     ?_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180291670 (-_RefreshMenuAndStoreAppToolsIdCollection@InputDialMenuStateModel@@AEAAJAEAV-$vector@UInputDialM.c)
 * Callees:
 *     ??A?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@IV?$allocator@I@std@@@1@AEBQEAUHWND__@@@Z @ 0x18029A804 (--A-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x1802A23C4 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

__int64 __fastcall AppCustomizedMenuMap::StoreAppToolsIdCollection(
        AppCustomizedMenuMap *this,
        HWND__ *viewWindow,
        const std::vector<InputDialMenuItem> *tools)
{
  std::map<HWND__ *,std::vector<unsigned int>> *p_appToolsIdCollection; // r14
  std::vector<unsigned int> *v5; // rax
  InputDialMenuItem *v6; // rdi
  unsigned __int64 v7; // rdx
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *v8; // rbx
  const char *v9; // r9
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rax
  __int64 v11; // rdi
  InputDialCommon::InputDialMenuGlobalTool *v12; // rdx
  _DWORD *v13; // rcx
  unsigned int i; // esi
  void *retaddr; // [rsp+48h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+58h] [rbp+10h] BYREF

  _Keyval = viewWindow;
  try
  {
    p_appToolsIdCollection = &this->_appToolsIdCollection;
    v5 = std::map<HWND__ *,std::vector<unsigned int>>::operator[](&this->_appToolsIdCollection, &_Keyval);
    v5->_Mylast = v5->_Myfirst;
    for ( i = 0; i < (unsigned __int64)(tools->_Mylast - tools->_Myfirst); ++i )
    {
      v6 = &tools->_Myfirst[i];
      v8 = (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)std::map<HWND__ *,std::vector<unsigned int>>::operator[](
                                                                           p_appToolsIdCollection,
                                                                           &_Keyval);
      Mylast = v8->_Mylast;
      if ( v6 >= (InputDialMenuItem *)Mylast || v8->_Myfirst > (InputDialCommon::InputDialMenuGlobalTool *)v6 )
      {
        if ( Mylast == v8->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v8, v7);
        v13 = v8->_Mylast;
        if ( v13 )
          *v13 = v6->Id;
      }
      else
      {
        v11 = ((char *)v6 - (char *)v8->_Myfirst) >> 2;
        if ( Mylast == v8->_Myend )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v8, v7);
        v12 = v8->_Mylast;
        if ( v12 )
          *v12 = v8->_Myfirst[v11];
      }
      ++v8->_Mylast;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x53Bu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v9);
  }
  return 0LL;
}

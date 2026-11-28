/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18029234C
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028F77C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1802A0088 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18028B2D0 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180291714 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  signed __int64 v5; // rdi
  InputDialMenuItem *v6; // rcx
  InputDialMenuItem *v7; // rdx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(this, (unsigned __int64)_Val);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v7 = _Val;
      goto LABEL_11;
    }
  }
  else
  {
    v5 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
      std::vector<InputDialMenuItem>::_Reserve(
        this,
        (unsigned __int128)(v5 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64);
    v6 = this->_Mylast;
    if ( v6 )
    {
      v7 = &this->_Myfirst[v5 / 168];
LABEL_11:
      InputDialMenuItem::InputDialMenuItem(v6, v7);
    }
  }
  ++this->_Mylast;
}

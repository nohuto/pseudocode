/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x180286D84
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283F74 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180294D30 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18027F974 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180286024 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  InputDialMenuItem *Myfirst; // r8
  signed __int64 v7; // rdi
  InputDialMenuItem *v8; // rdx

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (char *)_Val - (char *)this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<InputDialMenuItem>::_Reserve(
        this,
        (unsigned __int128)(v7 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = &Myfirst[v7 / 168];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<InputDialMenuItem>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = _Val;
  }
  InputDialMenuItem::InputDialMenuItem(Mylast, v8);
  ++this->_Mylast;
}

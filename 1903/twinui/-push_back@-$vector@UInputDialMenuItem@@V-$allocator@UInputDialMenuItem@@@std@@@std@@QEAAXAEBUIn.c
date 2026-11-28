/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x180298EBC
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18029494C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18027FA14 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180286024 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<InputDialMenuItem>::push_back(
        std::vector<InputDialMenuItem> *this,
        const InputDialMenuItem *_Val)
{
  InputDialMenuItem *Mylast; // rcx
  InputDialMenuItem *Myfirst; // r8
  signed __int64 v7; // rdi
  const InputDialMenuItem *v8; // rdx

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

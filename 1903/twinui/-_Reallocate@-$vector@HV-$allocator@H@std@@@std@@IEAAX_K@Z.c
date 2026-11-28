/*
 * XREFs of ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x180257AFC
 * Callers:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18025817C (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void __fastcall std::vector<int>::_Reallocate(
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *this,
        unsigned __int64 _Count)
{
  char *v4; // rbx
  signed __int64 v5; // r14
  void *v6; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * _Count), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, this->_Myfirst, ((char *)this->_Mylast - (char *)this->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL);
    v5 = this->_Mylast - this->_Myfirst;
    if ( this->_Myfirst )
      operator delete(this->_Myfirst);
    this->_Myend = (InputDialCommon::InputDialMenuGlobalTool *)&v4[4 * _Count];
    this->_Mylast = (InputDialCommon::InputDialMenuGlobalTool *)&v4[4 * v5];
    this->_Myfirst = (InputDialCommon::InputDialMenuGlobalTool *)v4;
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
}

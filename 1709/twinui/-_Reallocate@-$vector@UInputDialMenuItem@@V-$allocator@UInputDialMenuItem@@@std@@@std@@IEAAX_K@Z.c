/*
 * XREFs of ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180291554
 * Callers:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x180291714 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AFA8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Reallocate(
        std::vector<InputDialMenuItem> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *a4)
{
  InputDialMenuItem *v6; // rbx
  InputDialMenuItem *Mylast; // r12
  InputDialMenuItem *Myfirst; // rsi
  signed __int64 v9; // r15
  InputDialMenuItem *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  InputDialMenuItem *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x186186186186186LL || (v6 = (InputDialMenuItem *)operator new(168 * _Count), (v12 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    while ( Myfirst != Mylast )
      InputDialMenuItem::~InputDialMenuItem(Myfirst++);
    operator delete(this->_Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}

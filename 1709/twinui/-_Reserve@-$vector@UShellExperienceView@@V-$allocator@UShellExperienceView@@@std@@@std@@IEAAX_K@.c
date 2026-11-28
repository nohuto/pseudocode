/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180098B08
 * Callers:
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x18009893C (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 * Callees:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180098A0C (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Reserve(
        std::vector<ShellExperienceView> *this,
        unsigned __int64 _Count)
{
  ShellExperienceView *Myend; // rcx
  ShellExperienceView *Mylast; // r8
  signed __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx

  Myend = this->_Myend;
  Mylast = this->_Mylast;
  if ( !(Myend - Mylast) )
  {
    v5 = Mylast - this->_Myfirst;
    if ( v5 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = (unsigned __int128)(((char *)Myend - (char *)this->_Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v8 = 0LL;
    v9 = ((unsigned __int64)v7 >> 63) + (v7 >> 2);
    if ( 0xAAAAAAAAAAAAAAALL - (v9 >> 1) >= v9 )
      v8 = v9 + (v9 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    std::vector<ShellExperienceView>::_Reallocate(
      this,
      v6,
      v6,
      (std::_Wrap_alloc<std::allocator<ShellExperienceView> > *)this);
  }
}

/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180069EB8
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x18006A11C (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006A028 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Reallocate(
        std::vector<ShellExperienceView> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<ShellExperienceView> > *a4)
{
  ShellExperienceView *v6; // rdi
  ShellExperienceView *Mylast; // r12
  ShellExperienceView *Myfirst; // rbx
  signed __int64 v9; // r15
  ShellExperienceView *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  ShellExperienceView *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xAAAAAAAAAAAAAAALL || (v6 = (ShellExperienceView *)operator new(24 * _Count), (v12 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
    Mylast = this->_Mylast;
    Myfirst = this->_Myfirst;
    v9 = Mylast - this->_Myfirst;
    if ( this->_Myfirst )
    {
      if ( Myfirst != Mylast )
      {
        do
          ShellExperienceView::~ShellExperienceView(Myfirst++);
        while ( Myfirst != Mylast );
        Myfirst = this->_Myfirst;
      }
      operator delete(Myfirst);
    }
    this->_Myend = &v6[_Count];
    this->_Mylast = &v6[v9];
    this->_Myfirst = v6;
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
}

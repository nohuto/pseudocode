/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180033BB0
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180033A00 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x180112704 (--1-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180112C1C (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(std::vector<ShellExperienceView> *this)
{
  ShellExperienceView *Myfirst; // rbx
  ShellExperienceView *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    if ( Myfirst != Mylast )
    {
      do
        ShellExperienceView::~ShellExperienceView(Myfirst++);
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}

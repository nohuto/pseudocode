/*
 * XREFs of ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180098BBC
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x180049100 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x18015F7EC (--1-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ.c)
 *     ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x180163FDC (--_ECShellExperienceDispatcher@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180098C68 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Tidy(std::vector<ShellExperienceView> *this)
{
  ShellExperienceView *Myfirst; // rdi
  ShellExperienceView *Mylast; // rsi

  Myfirst = this->_Myfirst;
  if ( this->_Myfirst )
  {
    Mylast = this->_Mylast;
    while ( Myfirst != Mylast )
      ShellExperienceView::~ShellExperienceView(Myfirst++);
    operator delete(this->_Myfirst);
    this->_Myfirst = 0LL;
    this->_Mylast = 0LL;
    this->_Myend = 0LL;
  }
}

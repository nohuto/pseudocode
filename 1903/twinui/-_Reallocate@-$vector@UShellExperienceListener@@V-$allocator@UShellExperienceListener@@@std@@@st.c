/*
 * XREFs of ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18001B714
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18001B944 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001B848 (--$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V-$allocator@UShellExperienceListener@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<ShellExperienceListener>::_Reallocate(
        std::vector<ShellExperienceListener> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<ShellExperienceListener> > *a4)
{
  ShellExperienceListener *v6; // rdi
  ShellExperienceListener *Mylast; // r12
  ShellExperienceListener *Myfirst; // rbx
  signed __int64 v9; // r15
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CRefCountedObject<ShellExperienceAppidRegistration> *v11; // rcx
  ShellExperienceListener *v12; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v13; // [rsp+28h] [rbp-30h]
  ShellExperienceListener *v14; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v14 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x666666666666666LL || (v6 = (ShellExperienceListener *)operator new(40 * _Count), (v14 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v12,
      v13);
  }
  catch ( ... )
  {
    operator delete(v14);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
      {
        ptr = Myfirst->_marshaledHandler.m_marshal.ptr_;
        if ( ptr )
        {
          Myfirst->_marshaledHandler.m_marshal.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        v11 = Myfirst->_registration.ptr_;
        if ( v11 )
        {
          Myfirst->_registration.ptr_ = 0LL;
          v11->Release(v11);
        }
        WindowsDeleteString(Myfirst->_experience.hstr_);
        Myfirst->_experience.hstr_ = 0LL;
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}

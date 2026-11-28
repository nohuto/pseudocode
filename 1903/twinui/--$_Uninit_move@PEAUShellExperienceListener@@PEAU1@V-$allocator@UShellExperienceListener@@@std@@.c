/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001B848
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18001B714 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

ShellExperienceListener *__fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        CMarshaledInterface *_First,
        CMarshaledInterface *_Last,
        ShellExperienceListener *_Dest,
        std::_Wrap_alloc<std::allocator<ShellExperienceListener> > *a4,
        ShellExperienceListener *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  ShellExperienceListener *v6; // rbx
  CMarshaledInterface *v8; // rdi
  CMarshaledInterface *v9; // rsi
  CRefCountedObject<ShellExperienceAppidRegistration> *ptr; // rdx
  CMarshaledInterface *v11; // rax
  CRefCountedObject<ShellExperienceAppidRegistration> *v12; // rcx
  CMarshaledInterface::CMarshalStream *v13; // rax
  CMarshaledInterface::CMarshalStream *v14; // rcx
  ShellExperienceListener *i; // rbx
  ShellExperienceListener *v17; // [rsp+60h] [rbp+18h] BYREF
  ShellExperienceListener *_Next; // [rsp+68h] [rbp+20h]

  v17 = _Dest;
  v6 = _Dest;
  _Next = _Dest;
  if ( _First != _Last )
  {
    v8 = _First + 2;
    do
    {
      v6->_experience.hstr_ = 0LL;
      v6->_registration.ptr_ = 0LL;
      v6->_marshaledHandler.m_marshal.ptr_ = 0LL;
      v6->_isDefaultHandlerForAumid = 0;
      v9 = v8 - 2;
      if ( v6 != (ShellExperienceListener *)&v8[-2] )
      {
        WindowsDeleteString(v6->_experience.hstr_);
        v6->_experience.hstr_ = 0LL;
        v6->_experience.hstr_ = (HSTRING__ *)v9->m_marshal.ptr_;
        v9->m_marshal.ptr_ = 0LL;
        ptr = 0LL;
        v11 = v8 - 1;
        if ( &v17 != (ShellExperienceListener **)&v8[-1] )
        {
          ptr = (CRefCountedObject<ShellExperienceAppidRegistration> *)v11->m_marshal.ptr_;
          v11->m_marshal.ptr_ = 0LL;
        }
        v12 = v6->_registration.ptr_;
        v6->_registration.ptr_ = ptr;
        if ( v12 )
        {
          try
          {
            v12->Release(v12);
          }
          catch ( ... )
          {
            for ( i = _Next; i != v17; ++i )
              ShellExperienceListener::~ShellExperienceListener(i);
            throw;
          }
        }
        v13 = 0LL;
        if ( &v17 != (ShellExperienceListener **)v8 )
        {
          v13 = v8->m_marshal.ptr_;
          v8->m_marshal.ptr_ = 0LL;
        }
        v14 = v6->_marshaledHandler.m_marshal.ptr_;
        v6->_marshaledHandler.m_marshal.ptr_ = v13;
        if ( v14 )
          v14->Release(v14);
        v6->_token.value = (__int64)v8[1].m_marshal.ptr_;
        v6->_isDefaultHandlerForAumid = (bool)v8[2].m_marshal.ptr_;
      }
      v17 = ++v6;
      v8 += 5;
    }
    while ( &v8[-2] != _Last );
  }
  return v6;
}

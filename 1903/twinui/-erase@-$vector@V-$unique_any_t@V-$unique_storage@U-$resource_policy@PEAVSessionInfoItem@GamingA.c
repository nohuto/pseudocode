/*
 * XREFs of ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x18025D920
 * Callers:
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ @ 0x18025B67C (-ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ.c)
 * Callees:
 *     ?SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z @ 0x18025D18C (-SessionInfoItemDeleter@GamingAudio@@YAXPEAVSessionInfoItem@1@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > > > > *__fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase(
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > >> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > > > > _Where)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *v4; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Ptr; // r15
  GamingAudio::SessionInfoItem *m_ptr; // r12
  GamingAudio::SessionInfoItem *v10; // rax
  DWORD LastError; // edi
  GamingAudio::SessionInfoItem **p_m_ptr; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *v13; // rsi
  GamingAudio::SessionInfoItem *v15; // [rsp+50h] [rbp+8h]

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    Ptr = _Where._Ptr;
    do
    {
      if ( Ptr != v4 )
      {
        m_ptr = Ptr->m_ptr;
        v10 = v4->m_ptr;
        v15 = v4->m_ptr;
        if ( Ptr->m_ptr )
        {
          LastError = GetLastError();
          GamingAudio::SessionInfoItemDeleter(m_ptr);
          SetLastError(LastError);
          v10 = v15;
        }
        Ptr->m_ptr = v10;
        v4->m_ptr = 0LL;
      }
      ++v4;
      ++Ptr;
    }
    while ( v4 != Mylast );
    Mylast = this->_Mylast;
  }
  p_m_ptr = &Mylast[-1].m_ptr;
  do
  {
    if ( *p_m_ptr )
      GamingAudio::SessionInfoItemDeleter(*p_m_ptr);
    ++p_m_ptr;
  }
  while ( p_m_ptr != (GamingAudio::SessionInfoItem **)Mylast );
  v13 = this->_Mylast;
  result->_Ptr = _Where._Ptr;
  this->_Mylast = v13 - 1;
  return result;
}

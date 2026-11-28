/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18028E994
 * Callers:
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$1 @ 0x1802908A6 (_wil--details--AddRefCurrentModule_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>(
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__cdecl*)(HINSTANCE__ *),&FreeLibrary,wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t> > > > *this)
{
  HINSTANCE__ *pRaw; // rbp
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__cdecl*)(HINSTANCE__ *),&FreeLibrary,wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t> > > *wrapper; // rdi
  HINSTANCE__ *m_ptr; // rsi
  DWORD LastError; // ebx

  if ( this->replace )
  {
    pRaw = this->pRaw;
    wrapper = this->wrapper;
    m_ptr = this->wrapper->m_ptr;
    if ( m_ptr )
    {
      LastError = GetLastError();
      FreeLibrary(m_ptr);
      SetLastError(LastError);
    }
    wrapper->m_ptr = pRaw;
  }
}

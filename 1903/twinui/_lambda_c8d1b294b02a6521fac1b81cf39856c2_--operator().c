/*
 * XREFs of _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x18001B5AC
 * Callers:
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18005FF78 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001B654 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x18001B944 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011255C (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 */

HSTRING__ *__fastcall lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator()(
        std::vector<ShellExperienceListener> **a1,
        unsigned __int64 a2)
{
  std::vector<ShellExperienceListener> *v2; // rbp
  ShellExperienceListener *v4; // rdi
  std::vector<ShellExperienceListener> *v5; // rbx
  ShellExperienceListener *Mylast; // rcx
  HSTRING__ *result; // rax
  ShellExperienceListener *Myfirst; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rdi

  v2 = *a1;
  v4 = (ShellExperienceListener *)a1[1];
  v5 = *a1 + 9;
  Mylast = (*a1)[9]._Mylast;
  if ( v4 < Mylast && v5->_Myfirst <= v4 )
  {
    Myfirst = v5->_Myfirst;
    v10 = (unsigned __int128)(((char *)v4 - (char *)v5->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v11 = v4 - v5->_Myfirst;
    if ( Mylast == v5->_Myend )
    {
      std::vector<ShellExperienceListener>::_Reserve(v5, v10);
      Myfirst = v5->_Myfirst;
      Mylast = v5->_Mylast;
    }
    ShellExperienceListener::ShellExperienceListener(Mylast, &Myfirst[v11]);
  }
  else
  {
    if ( Mylast == v5->_Myend )
    {
      std::vector<ShellExperienceListener>::_Reserve(v5, a2);
      Mylast = v2[9]._Mylast;
    }
    Mylast->_experience.hstr_ = 0LL;
    Mylast->_registration.ptr_ = 0LL;
    Mylast->_marshaledHandler.m_marshal.ptr_ = 0LL;
    Mylast->_isDefaultHandlerForAumid = 0;
    ShellExperienceListener::operator=(Mylast, v4);
  }
  ++v5->_Mylast;
  result = (HSTRING__ *)(*a1)[12]._Mylast;
  a1[2]->_Myfirst->_experience.hstr_ = result;
  return result;
}

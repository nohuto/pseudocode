/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x180112210
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x180113A00 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001B654 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180112968 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(
        CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents::__l17::<lambda_6218bdb20e298fb02dde0bef72b01437> *functor)
{
  CShellExperienceDispatcher *this; // r14
  ShellExperienceListener *Mylast; // rdi
  ShellExperienceListener *v3; // rsi
  ShellExperienceListener *v4; // rbx

  this = functor->__this;
  Mylast = functor->__this->_listeners._Mylast;
  v3 = functor->listenerIterator->_Ptr + 1;
  if ( v3 != Mylast )
  {
    do
    {
      ShellExperienceListener::operator=(v3 - 1, v3);
      ++v3;
    }
    while ( v3 != Mylast );
    Mylast = this->_listeners._Mylast;
  }
  v4 = Mylast - 1;
  do
    ShellExperienceListener::~ShellExperienceListener(v4++);
  while ( v4 != Mylast );
  --this->_listeners._Mylast;
  return 0LL;
}

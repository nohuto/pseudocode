/*
 * XREFs of ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18011255C
 * Callers:
 *     _lambda_c8d1b294b02a6521fac1b81cf39856c2_::operator() @ 0x18001B5AC (_lambda_c8d1b294b02a6521fac1b81cf39856c2_--operator().c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001B654 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall ShellExperienceListener::ShellExperienceListener(
        ShellExperienceListener *this,
        ShellExperienceListener *other)
{
  this->_experience.hstr_ = 0LL;
  this->_registration.ptr_ = 0LL;
  this->_marshaledHandler.m_marshal.ptr_ = 0LL;
  this->_isDefaultHandlerForAumid = 0;
  ShellExperienceListener::operator=(this, other);
}

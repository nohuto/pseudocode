/*
 * XREFs of ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x180069FFC
 * Callers:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180069DD8 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006A0A0 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall ShellExperienceView::ShellExperienceView(ShellExperienceView *this, ShellExperienceView *other)
{
  this->_viewWrapper.ptr_ = 0LL;
  this->_experience.hstr_ = 0LL;
  this->_initializedForDefaultHandler = 0;
  ShellExperienceView::operator=(this, other);
}

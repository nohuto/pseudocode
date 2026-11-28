/*
 * XREFs of ??1DesktopMatchInformation@@QEAA@XZ @ 0x180584CB0
 * Callers:
 *     _DesktopMatcher::InitializeIconsToCompatibleDesktop_::_1_::dtor$0 @ 0x180139ED4 (_DesktopMatcher--InitializeIconsToCompatibleDesktop_--_1_--dtor$0.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall DesktopMatchInformation::~DesktopMatchInformation(DesktopMatchInformation *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}

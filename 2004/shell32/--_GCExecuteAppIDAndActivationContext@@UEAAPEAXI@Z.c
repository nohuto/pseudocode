/*
 * XREFs of ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x1803F3D50
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803F3CC4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CExecuteAppIDAndActivationContext *__fastcall CExecuteAppIDAndActivationContext::`scalar deleting destructor'(
        CExecuteAppIDAndActivationContext *this,
        char a2)
{
  *((_DWORD *)this + 33) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}

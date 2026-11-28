/*
 * XREFs of ??_GCExecuteAppIDAndActivationContext@@UEAAPEAXI@Z @ 0x1803C4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BFED4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CExecuteAppIDAndActivationContext *__fastcall CExecuteAppIDAndActivationContext::`scalar deleting destructor'(
        CExecuteAppIDAndActivationContext *this,
        char a2)
{
  *((_DWORD *)this + 33) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

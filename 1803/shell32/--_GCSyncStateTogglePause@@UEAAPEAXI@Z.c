/*
 * XREFs of ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x18035A3D8
 * Callers:
 *     ??_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z @ 0x1800F5040 (--_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x18035A15C (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CSyncStateTogglePause *__fastcall CSyncStateTogglePause::`scalar deleting destructor'(
        CSyncStateTogglePause *this,
        char a2)
{
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CSyncStateTogglePause *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

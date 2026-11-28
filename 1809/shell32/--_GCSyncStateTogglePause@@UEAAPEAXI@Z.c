/*
 * XREFs of ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803C05D8
 * Callers:
 *     ??_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z @ 0x18012B260 (--_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BFED4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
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

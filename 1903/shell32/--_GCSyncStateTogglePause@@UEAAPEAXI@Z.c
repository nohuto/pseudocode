/*
 * XREFs of ??_GCSyncStateTogglePause@@UEAAPEAXI@Z @ 0x1803BF024
 * Callers:
 *     ??_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z @ 0x180121AB0 (--_ECSyncStateTogglePause@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BE910 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CSyncStateTogglePause *__fastcall CSyncStateTogglePause::`scalar deleting destructor'(
        CSyncStateTogglePause *this,
        char a2)
{
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CSyncStateTogglePause *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

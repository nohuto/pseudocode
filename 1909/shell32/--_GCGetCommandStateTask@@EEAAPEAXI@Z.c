/*
 * XREFs of ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x180329CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CGetCommandStateTask@@EEAA@XZ @ 0x180329BFC (--1CGetCommandStateTask@@EEAA@XZ.c)
 */

CGetCommandStateTask *__fastcall CGetCommandStateTask::`scalar deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

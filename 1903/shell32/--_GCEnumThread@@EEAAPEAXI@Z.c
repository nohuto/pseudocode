/*
 * XREFs of ??_GCEnumThread@@EEAAPEAXI@Z @ 0x180437E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180437C88 (--1CEnumThread@@EEAA@XZ.c)
 */

CEnumThread *__fastcall CEnumThread::`scalar deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

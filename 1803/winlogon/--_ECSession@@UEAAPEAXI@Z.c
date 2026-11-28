/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x14002FC00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140001AC8 (--3@YAXPEAX@Z.c)
 *     ??1CSession@@UEAA@XZ @ 0x14002FA64 (--1CSession@@UEAA@XZ.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

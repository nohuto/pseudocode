/*
 * XREFs of ??_ECSession@@UEAAPEAXI@Z @ 0x140023F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSession@@UEAA@XZ @ 0x140023F58 (--1CSession@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038728 (--3@YAXPEAX@Z.c)
 */

CSession *__fastcall CSession::`vector deleting destructor'(CSession *this, char a2)
{
  CSession::~CSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

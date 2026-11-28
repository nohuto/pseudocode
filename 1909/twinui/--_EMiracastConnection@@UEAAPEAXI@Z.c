/*
 * XREFs of ??_EMiracastConnection@@UEAAPEAXI@Z @ 0x180393280
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180392F0C (--1MiracastConnection@@UEAA@XZ.c)
 */

MiracastConnection *__fastcall MiracastConnection::`vector deleting destructor'(
        MiracastConnection *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  MiracastConnection::~MiracastConnection(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

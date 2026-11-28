/*
 * XREFs of ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x1800206A4
 * Callers:
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180020498 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800079F0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall StringAce::_ace(
        StringAce *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v6; // rbx
  __int64 v7; // rdi
  _QWORD v9[3]; // [rsp+28h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( !a2 || !a3 )
    return 0LL;
  v9[0] = 0LL;
  v9[1] = 0LL;
  if ( (int)StringBuffer::Append((StringBuffer *)v9, L"(") < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, L"A") < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, L";;") < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, a3) < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, L";;;") < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, a2) < 0
    || (int)StringBuffer::Append((StringBuffer *)v9, L")") < 0 )
  {
    v7 = 0LL;
    v6 = (void *)v9[0];
  }
  else
  {
    v7 = v9[0];
  }
  operator delete(v6);
  return (unsigned __int16 *)v7;
}

/*
 * XREFs of ?what@Exception@bond@@UEBAPEBDXZ @ 0x1802990D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bond::SerializableExceptionBase *__fastcall bond::Exception::what(bond::Exception *this)
{
  bond::SerializableExceptionBase *result; // rax

  result = &this->bond::SerializableExceptionBase;
  if ( this->m_message._Myres >= 0x10 )
    return (bond::SerializableExceptionBase *)result->m_message._Bx._Ptr;
  return result;
}

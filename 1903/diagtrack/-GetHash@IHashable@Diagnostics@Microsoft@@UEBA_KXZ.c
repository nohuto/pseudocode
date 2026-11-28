/*
 * XREFs of ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180038DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IHashable::GetHash(Microsoft::Diagnostics::IHashable *this)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    _o_terminate();
    __debugbreak();
  }
  return result;
}

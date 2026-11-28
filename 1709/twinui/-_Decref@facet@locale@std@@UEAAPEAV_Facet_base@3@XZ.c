/*
 * XREFs of ?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ @ 0x180254CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::locale::facet *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  std::locale::facet *result; // rax

  result = 0LL;
  if ( !_InterlockedAdd((volatile signed __int32 *)&this->_Refs, 0xFFFFFFFF) )
    return this;
  return result;
}

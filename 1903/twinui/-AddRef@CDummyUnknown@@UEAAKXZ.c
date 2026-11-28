/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x180092630
 * Callers:
 *     ?AddRef@CDummyUnknown@@W7EAAKXZ @ 0x1800D4080 (-AddRef@CDummyUnknown@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x1800D4090 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(this->_cRef + 1);
  this->_cRef = result;
  return result;
}

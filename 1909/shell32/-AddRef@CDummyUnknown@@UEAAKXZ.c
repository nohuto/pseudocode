/*
 * XREFs of ?AddRef@CDummyUnknown@@UEAAKXZ @ 0x1800CDD20
 * Callers:
 *     ?AddRef@CAssocArray@@W7EAAKXZ @ 0x180118AD0 (-AddRef@CAssocArray@@W7EAAKXZ.c)
 *     ?AddRef@CDummyUnknown@@WBA@EAAKXZ @ 0x180118AE0 (-AddRef@CDummyUnknown@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::AddRef(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) + 1);
  *((_DWORD *)this + 6) = result;
  return result;
}

/*
 * XREFs of ?Release@CAssocArray@@UEAAKXZ @ 0x18044C590
 * Callers:
 *     ?Release@CAssocArray@@W7EAAKXZ @ 0x180135C90 (-Release@CAssocArray@@W7EAAKXZ.c)
 *     ?Release@CAssocArray@@WBA@EAAKXZ @ 0x180135CA0 (-Release@CAssocArray@@WBA@EAAKXZ.c)
 *     CQueryAssociations_CreateInstance @ 0x18044CB88 (CQueryAssociations_CreateInstance.c)
 * Callees:
 *     ??_GCAssocArray@@AEAAPEAXI@Z @ 0x18044BB08 (--_GCAssocArray@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocArray::Release(CAssocArray *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CAssocArray::`scalar deleting destructor'(this);
    return 0LL;
  }
  return result;
}

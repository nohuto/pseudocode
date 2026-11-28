/*
 * XREFs of ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18021B910
 * Callers:
 *     ?Release@CBaseCategorizer@@W7EAAKXZ @ 0x18011AE90 (-Release@CBaseCategorizer@@W7EAAKXZ.c)
 *     ?Release@CBaseCategorizer@@WBA@EAAKXZ @ 0x18011AEA0 (-Release@CBaseCategorizer@@WBA@EAAKXZ.c)
 *     CPerceivedTypeCategorizer_CreateInstance @ 0x18021D810 (CPerceivedTypeCategorizer_CreateInstance.c)
 *     CRatingsCategorizer_CreateInstance @ 0x18021D9F0 (CRatingsCategorizer_CreateInstance.c)
 *     CTypeListCategorizer_CreateInstance @ 0x18021DCB0 (CTypeListCategorizer_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::Release(CBaseCategorizer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
    (*(void (__fastcall **)(CBaseCategorizer *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}

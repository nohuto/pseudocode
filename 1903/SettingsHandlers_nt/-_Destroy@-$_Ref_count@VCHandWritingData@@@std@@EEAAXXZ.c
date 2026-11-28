/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x18013FD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<CHandWritingData>::_Destroy(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    operator delete(v1);
}

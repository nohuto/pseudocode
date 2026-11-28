/*
 * XREFs of ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x180011448
 * Callers:
 *     _ATL::CRegObject::AddReplacement_::_1_::dtor$0 @ 0x18023BDBE (_ATL--CRegObject--AddReplacement_--_1_--dtor$0.c)
 *     _ATL::CRegParser::PreProcessBuffer_::_1_::dtor$1 @ 0x18023BDE2 (_ATL--CRegParser--PreProcessBuffer_--_1_--dtor$1.c)
 *     _ATL::CRegObject::RegisterFromResource_::_1_::dtor$0 @ 0x18023BF32 (_ATL--CRegObject--RegisterFromResource_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(
        _QWORD **a1)
{
  _QWORD *v2; // rcx

  while ( *a1 )
  {
    v2 = *a1;
    *a1 = (_QWORD *)**a1;
    free(v2);
  }
}

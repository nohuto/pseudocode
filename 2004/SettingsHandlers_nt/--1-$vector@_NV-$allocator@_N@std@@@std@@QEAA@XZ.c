/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1800D5150
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$10 @ 0x180249A0E (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

/*
 * XREFs of ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x18010D134
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18010D114 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x18010D1A0 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  char v5; // r8
  SIZE_T v6; // rbx
  void *v7; // rax

  *(_QWORD *)a1 = 0LL;
  v3 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 8);
  v5 = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 16) = v5;
  if ( v3 )
  {
    v6 = 4LL * v3;
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, v6, v5);
    *(_QWORD *)a1 = v7;
    memcpy_0(v7, *(const void **)a2, v6);
  }
  return a1;
}

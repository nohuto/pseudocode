/*
 * XREFs of ??$make_unique@VJsonBuilder@@AEAV1@$0A@@std@@YA?AV?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@0@AEAVJsonBuilder@@@Z @ 0x180140848
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180143410 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801F9FE4 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<JsonBuilder,JsonBuilder &,0>(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rdi
  unsigned int v5; // eax
  char v6; // r8
  SIZE_T v7; // rbx
  void *v8; // rax

  v4 = operator new(0x18uLL);
  *(_QWORD *)v4 = 0LL;
  v5 = *(_DWORD *)(a2 + 8);
  v4[2] = v5;
  v4[3] = *(_DWORD *)(a2 + 8);
  v6 = *(_BYTE *)(a2 + 16);
  *((_BYTE *)v4 + 16) = v6;
  if ( v5 )
  {
    v7 = 4LL * v5;
    v8 = JsonInternal::PodVectorBase::Reallocate(0LL, v7, v6);
    *(_QWORD *)v4 = v8;
    memcpy_0(v8, *(const void **)a2, v7);
  }
  *a1 = v4;
  return a1;
}

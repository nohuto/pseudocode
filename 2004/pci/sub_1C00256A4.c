/*
 * XREFs of sub_1C00256A4 @ 0x1C00256A4
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0069D60 @ 0x1C0069D60 (sub_1C0069D60.c)
 */

void __fastcall sub_1C00256A4(__int64 a1)
{
  __int64 v1; // rdx
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  void (__fastcall *v6)(_QWORD); // rax

  v1 = *(_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(v1 + 1248) )
  {
    KeSetEvent((PRKEVENT)(v1 + 1432), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 136) + 1248LL), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 136) + 1248LL));
    v1 = *(_QWORD *)(a1 + 136);
  }
  v3 = *(void **)(v1 + 24);
  if ( v3 )
  {
    sub_1C0069D60(v3);
    v1 = *(_QWORD *)(a1 + 136);
  }
  v4 = *(_QWORD *)(v1 + 8);
  if ( v4 && (dword_1C0034400 & 8) == 0 )
  {
    RtlClearBits(
      (PRTL_BITMAP)(v4 + 40),
      (unsigned __int8)*(_DWORD *)(a1 + 292),
      (unsigned __int8)*(_DWORD *)(a1 + 296) - (unsigned __int8)*(_DWORD *)(a1 + 292) + 1);
    v1 = *(_QWORD *)(a1 + 136);
  }
  v5 = *(_QWORD **)(v1 + 32);
  v6 = (void (__fastcall *)(_QWORD))v5[3];
  if ( v6 )
    v6(v5[1]);
  ExFreePoolWithTag(v5, 0x42696350u);
  ExFreePoolWithTag(*(PVOID *)(a1 + 136), 0x42696350u);
  *(_QWORD *)(a1 + 136) = 0LL;
}

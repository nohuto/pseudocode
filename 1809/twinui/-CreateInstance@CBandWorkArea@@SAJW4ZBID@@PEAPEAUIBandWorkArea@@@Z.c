/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18002B844
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180056560 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x18002B9F8 (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     DSA_Create @ 0x1800701C0 (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CreateInstance(unsigned int a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // rsi
  unsigned int v8; // edi
  HDSA v9; // rax

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    v4 = (_QWORD *)CBandWorkArea::CBandWorkArea(v5, a1, 0LL);
    v6 = v4;
    v7 = v4;
  }
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v9 = g_pfn_DSA_Create(4, 1);
    v4[7] = v9;
    v8 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v4)(
             v4,
             &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
             a2);
  }
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}

/*
 * XREFs of ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18005DE24
 * Callers:
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800860DC (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18001F0B0 (DSA_Create.c)
 *     ??0CBandWorkArea@@QEAA@W4ZBID@@@Z @ 0x18005DFA8 (--0CBandWorkArea@@QEAA@W4ZBID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::CreateInstance(ZBID zbid, IBandWorkArea **ppBWA)
{
  _QWORD *v4; // rbx
  CBandWorkArea *v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rax
  _DSA *v8; // rax
  unsigned int v9; // edi

  *ppBWA = 0LL;
  v4 = 0LL;
  v5 = (CBandWorkArea *)operator new(0x108uLL, &std::nothrow);
  v6 = 0LL;
  if ( v5
    && (CBandWorkArea::CBandWorkArea(v5, zbid), v4 = v7, (v6 = v7) != 0LL)
    && (v8 = g_pfn_DSA_Create(4, 1), (v4[7] = v8) != 0LL) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, IBandWorkArea **))*v4)(
           v4,
           &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92,
           ppBWA);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v9;
}

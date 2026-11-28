/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800195D0
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006400 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x18001970C (--0CRawTouchProcessor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CRawTouchProcessor *v3; // rax
  CRawTouchProcessor *v4; // rbx
  CRawTouchProcessor *v5; // rax
  CRawTouchProcessor *v6; // rdi
  unsigned int v7; // ebx

  *a2 = 0LL;
  v3 = (CRawTouchProcessor *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 && (memset_0(v3, 0, 0x40uLL), v5 = CRawTouchProcessor::CRawTouchProcessor(v4), (v6 = v5) != 0LL) )
  {
    v7 = (**(__int64 (__fastcall ***)(CRawTouchProcessor *, GUID *, void **))v5)(
           v5,
           &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
           a2);
    (*(void (__fastcall **)(CRawTouchProcessor *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

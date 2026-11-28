/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800117CC
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006278 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x180011900 (--0CRawTouchProcessor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CRawTouchProcessor *v3; // rbx
  CRawTouchProcessor *v4; // rax
  CRawTouchProcessor *v5; // rsi
  CRawTouchProcessor *v6; // rdi
  unsigned int v7; // ebx

  *a2 = 0LL;
  v3 = 0LL;
  v4 = (CRawTouchProcessor *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x40uLL);
    v3 = CRawTouchProcessor::CRawTouchProcessor(v6);
    v5 = v3;
  }
  if ( v5 )
    v7 = (**(__int64 (__fastcall ***)(CRawTouchProcessor *, GUID *, void **))v3)(
           v3,
           &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
           a2);
  else
    v7 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(CRawTouchProcessor *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}

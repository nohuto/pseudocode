/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18000F8BC
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006278 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x18000F9F0 (--0CRawTouchProcessor@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const _GUID *ppv, void **riid)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, void **); // rbx
  CRawTouchProcessor *v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, void **); // rsi
  CRawTouchProcessor *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // rax
  unsigned int v8; // ebx

  *riid = 0LL;
  v3 = 0LL;
  v4 = (CRawTouchProcessor *)operator new(0x40uLL, &std::nothrow);
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, sizeof(CRawTouchProcessor));
    CRawTouchProcessor::CRawTouchProcessor(v6);
    v3 = v7;
    v5 = v7;
  }
  if ( v5 )
    v8 = (**v3)(v3, &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963, riid);
  else
    v8 = -2147024882;
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v5)[2])(v5);
  return v8;
}

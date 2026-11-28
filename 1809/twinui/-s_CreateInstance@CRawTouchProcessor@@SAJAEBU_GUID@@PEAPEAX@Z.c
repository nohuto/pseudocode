/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180011200
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180006378 (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x180011310 (--$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRawTouchProcessor@@@12@X.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  const struct _GUID *v3; // rbx
  unsigned int v4; // edi
  const struct _GUID *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CRawTouchProcessor,>(&v6);
  v3 = v6;
  v4 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
    v4 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v6->Data1)(
           v6,
           &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
           a2);
  if ( v3 )
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  return v4;
}

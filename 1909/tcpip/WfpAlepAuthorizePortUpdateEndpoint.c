/*
 * XREFs of WfpAlepAuthorizePortUpdateEndpoint @ 0x1C016578C
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0087308 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0165630 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1C0092038 (WfpAleSetBoundLocalAddress.c)
 */

__int64 __fastcall WfpAlepAuthorizePortUpdateEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 216);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    WfpAleSetBoundLocalAddress(*(_QWORD *)(a1 + 16), v1);
  result = *(unsigned __int16 *)(a1 + 224);
  *(_WORD *)(v3 + 42) = result;
  return result;
}

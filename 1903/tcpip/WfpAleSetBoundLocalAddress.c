/*
 * XREFs of WfpAleSetBoundLocalAddress @ 0x1C0090968
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C000BF34 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000C240 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeRAW @ 0x1C008CA84 (WfpAleAuthorizeRAW.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C0165D9C (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C0166230 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     IppInspectReferenceLocalAddress @ 0x1C00909A8 (IppInspectReferenceLocalAddress.c)
 */

__int64 __fastcall WfpAleSetBoundLocalAddress(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]

  *(_QWORD *)(a1 + 480) = a2;
  v4 = a2;
  v5 = 0LL;
  result = IppInspectReferenceLocalAddress(0LL, 0LL, &v4);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x10u);
  return result;
}

/*
 * XREFs of ?RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ @ 0x180085410
 * Callers:
 *     ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180085364 (--$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CompactOverlayPositioner::RuntimeClassInitialize(CompactOverlayPositioner *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0LL;
  *(GUID *)v4 = GUID_4d20c9ad_7836_4782_add6_8d92387ee831;
  v6 = 0LL;
  v1 = CImmersiveShellComponent::RegisterServiceInformation(
         (CompactOverlayPositioner *)((char *)this + 24),
         (__int64)v4,
         1uLL);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}

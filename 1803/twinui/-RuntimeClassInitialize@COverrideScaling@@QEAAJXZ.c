/*
 * XREFs of ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x180283614
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18028321C (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x1802835DC (-GetRegValue@@YAXPEBG0KPEAK@Z.c)
 */

__int64 __fastcall COverrideScaling::RuntimeClassInitialize(COverrideScaling *this)
{
  int v2; // eax
  const unsigned __int16 *v3; // rcx
  unsigned int v4; // ebx
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rcx
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-44h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-40h] BYREF
  GUID v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d;
  v12 = 0LL;
  v13 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (COverrideScaling *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v11,
         1LL);
  v4 = v2;
  if ( v2 >= 0 )
  {
    GetRegValue(v3, (const WCHAR *)L"SmallScreen", 0x53u, &v8);
    *((_DWORD *)this + 43) = v8;
    GetRegValue(v6, (const WCHAR *)L"VerySmallScreen", 0x47u, &v9);
    *((_DWORD *)this + 44) = v9;
    GetRegValue(v7, (const WCHAR *)L"TabletSmallScreen", 0x53u, &v10);
    *((_DWORD *)this + 45) = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
}

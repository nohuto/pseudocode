/*
 * XREFs of ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x180449028
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
        OOBE::Health::details::OOBEScenarioEvents *this,
        wchar_t **imageIdentifier)
{
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned __int64 v5; // r9
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LPDWORD pdwType; // [rsp+20h] [rbp-C8h]
  DWORD size[4]; // [rsp+40h] [rbp-A8h] BYREF
  wchar_t imageIdentifierRegistry[64]; // [rsp+50h] [rbp-98h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  *imageIdentifier = 0LL;
  memset_0(imageIdentifierRegistry, 0, sizeof(imageIdentifierRegistry));
  size[0] = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    imageIdentifierRegistry,
    size);
  v5 = -1LL;
  do
    ++v5;
  while ( imageIdentifierRegistry[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(
         v4,
         v3,
         imageIdentifierRegistry,
         v5,
         (unsigned __int64)pdwType,
         imageIdentifier);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x462u, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v6);
  return v7;
}

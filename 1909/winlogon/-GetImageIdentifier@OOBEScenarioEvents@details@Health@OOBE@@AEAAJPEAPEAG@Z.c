/*
 * XREFs of ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x140070DF4
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400709F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x14006BAC0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1400730A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
        OOBE::Health::details::OOBEScenarioEvents *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rdi
  int v5; // ebx
  unsigned __int16 *v6; // rax
  unsigned __int16 **pdwType; // [rsp+20h] [rbp-D8h]
  unsigned __int64 *pvData; // [rsp+28h] [rbp-D0h]
  unsigned int pcbData; // [rsp+30h] [rbp-C8h]
  DWORD v11; // [rsp+40h] [rbp-B8h] BYREF
  SIZE_T cb; // [rsp+48h] [rbp-B0h] BYREF
  unsigned __int16 v13[64]; // [rsp+50h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *a2 = 0LL;
  memset_0(v13, 0, sizeof(v13));
  v11 = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    v13,
    &v11);
  v4 = -1LL;
  do
    ++v4;
  while ( v13[v4] );
  *a2 = 0LL;
  if ( v4 + 1 < v4 )
  {
    v5 = -2147024362;
  }
  else
  {
    v5 = ULongLongMult(v4 + 1, v3, &cb);
    if ( v5 >= 0 )
    {
      v6 = (unsigned __int16 *)CoTaskMemAlloc(cb);
      *a2 = v6;
      if ( v6 )
      {
LABEL_8:
        StringCchCopyNExW(*a2, v4 + 1, v13, v4, pdwType, pvData, pcbData);
        return 0LL;
      }
      v5 = -2147024882;
    }
    if ( v5 >= 0 )
      goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x462,
    (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}

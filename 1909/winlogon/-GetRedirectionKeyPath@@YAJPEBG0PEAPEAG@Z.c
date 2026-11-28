/*
 * XREFs of ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x140071070
 * Callers:
 *     ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x140030AE0 (--1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ.c)
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14006F60C (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x14006F948 (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14006FABC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x1400709F8 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140071B5C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14008253C (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     OOBE::Health::details::DeleteRegistryValue @ 0x140082944 (OOBE--Health--details--DeleteRegistryValue.c)
 *     ?GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z @ 0x1400834A4 (-GetOOBECompleteKey@details@CompleteTime@OOBE@@YAJPEAPEAUHKEY__@@@Z.c)
 *     OOBE::Health::details::SetRegistryValue @ 0x140085534 (OOBE--Health--details--SetRegistryValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400607EC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x14006BAC0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1400730A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall GetRedirectionKeyPath(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rax
  unsigned __int64 v10; // rdi
  int v11; // ebx
  unsigned __int16 *v12; // rax
  unsigned __int16 **p_cb; // [rsp+20h] [rbp-48h]
  unsigned __int64 *v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T cb; // [rsp+80h] [rbp+18h] BYREF
  SIZE_T v19; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  LODWORD(cb) = 0;
  p_cb = (unsigned __int16 **)&cb;
  if ( (unsigned int)GetPersistedRegistryLocationW(a1, a2, a3, 0LL) == 234 )
  {
    v7 = (unsigned __int16 *)CoTaskMemAlloc((unsigned int)cb);
    v8 = v7;
    if ( v7 )
    {
      p_cb = 0LL;
      if ( !(unsigned int)GetPersistedRegistryLocationW(a1, a2, v7, (unsigned int)cb) )
      {
        v9 = v8;
        v8 = 0LL;
        *a3 = v9;
      }
      if ( v8 )
        CoTaskMemFree(v8);
    }
  }
  if ( *a3 )
    return 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  *a3 = 0LL;
  if ( v10 + 1 < v10 )
  {
    v11 = -2147024362;
  }
  else
  {
    v11 = ULongLongMult(v10 + 1, v6, &v19);
    if ( v11 >= 0 )
    {
      v12 = (unsigned __int16 *)CoTaskMemAlloc(v19);
      *a3 = v12;
      if ( v12 )
      {
LABEL_15:
        StringCchCopyNExW(*a3, v10 + 1, a2, v10, p_cb, v15, v16);
        return 0LL;
      }
      v11 = -2147024882;
    }
    if ( v11 >= 0 )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E,
    (__int64)"internal\\onecoreuapshell\\inc\\ooberedirectionkeyhelper.h",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}

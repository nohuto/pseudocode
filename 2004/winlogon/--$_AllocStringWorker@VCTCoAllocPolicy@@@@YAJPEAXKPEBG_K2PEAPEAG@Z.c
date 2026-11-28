/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x14006E9F8
 * Callers:
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x14006FBAC (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14006FE08 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x1400727B0 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x140069B00 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x140072154 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        SIZE_T a1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        STRSAFE_LPWSTR *a6)
{
  STRSAFE_LPWSTR *v6; // rdi
  unsigned __int64 v7; // rsi
  int v10; // ebx
  wchar_t *v11; // rax
  unsigned __int16 **v13; // [rsp+20h] [rbp-38h]
  unsigned __int64 *v14; // [rsp+28h] [rbp-30h]
  unsigned int v15; // [rsp+30h] [rbp-28h]
  SIZE_T cb; // [rsp+60h] [rbp+8h] BYREF

  cb = a1;
  v6 = a6;
  v7 = a4 + 1;
  *a6 = 0LL;
  if ( a4 + 1 < a4 )
    return (unsigned int)-2147024362;
  v10 = ULongLongMult(a4 + 1, a2, &cb);
  if ( v10 >= 0 )
  {
    v11 = (wchar_t *)CoTaskMemAlloc(cb);
    *v6 = v11;
    if ( v11 )
    {
      v10 = 0;
LABEL_7:
      StringCchCopyNExW(*v6, v7, a3, a4, v13, v14, v15);
      return (unsigned int)v10;
    }
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
    goto LABEL_7;
  return (unsigned int)v10;
}

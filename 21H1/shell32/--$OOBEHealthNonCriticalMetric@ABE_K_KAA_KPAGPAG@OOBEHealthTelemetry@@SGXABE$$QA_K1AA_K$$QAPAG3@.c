/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@ABE_K_KAA_KPAGPAG@OOBEHealthTelemetry@@SGXABE$$QA_K1AA_K$$QAPAG3@Z @ 0x69C9136C
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$07@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapperByRef@$07@@44ABU?$_tlgWrapSz@G@@5@Z @ 0x69C91565 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByRef@$07@@U2@U2@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QAEPAVOOBEHealthLogging@@P6AXXZ@Z @ 0x69C926FA (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QAEPAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

char __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        int a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        int *a5,
        int *a6)
{
  int v7; // eax
  _QWORD *v8; // esi
  _DWORD v10[2]; // [esp+8h] [ebp-30h] BYREF
  _DWORD v11[2]; // [esp+10h] [ebp-28h] BYREF
  _DWORD v12[2]; // [esp+18h] [ebp-20h] BYREF
  int v13; // [esp+20h] [ebp-18h] BYREF
  int v14; // [esp+24h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-10h] BYREF
  int v16; // [esp+2Ch] [ebp-Ch] BYREF
  int v17; // [esp+30h] [ebp-8h] BYREF
  int var1; // [esp+37h] [ebp-1h] BYREF

  v7 = wil::details::static_lazy<OOBEHealthLogging>::get(_lambda_c921ec869c7fab79991c388a53b67091_::_lambda_invoker_cdecl_);
  v8 = *(_QWORD **)(v7 + 4);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x200000000000LL);
    if ( (_BYTE)v7 )
    {
      LOBYTE(var1) = 14;
      v17 = *a6;
      v16 = *a5;
      v12[0] = *a4;
      v12[1] = a4[1];
      v15 = (int)v12;
      v11[0] = *a3;
      v11[1] = a3[1];
      v14 = (int)v11;
      v10[0] = *a2;
      v10[1] = a2[1];
      v13 = (int)v10;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     (int)v8,
                     (int)byte_69872B91,
                     (int)a3,
                     (int)a3,
                     (int)&var1,
                     (int)&v13,
                     (int)&v14,
                     (int)&v15,
                     (int)&v16,
                     (int)&v17);
    }
  }
  return v7;
}

/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x180002BAC
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18003FAC4 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 *     _lambda_c3a366471b583ba383ba1d274330f9f0_::operator() @ 0x18006A3AC (_lambda_c3a366471b583ba383ba1d274330f9f0_--operator().c)
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x18011B6D8 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x1801549A8 (_lambda_13bffe04ab2cc84e16a10639d7c79c26_--operator().c)
 *     ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180204D60 (-IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     _lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator() @ 0x180205C80 (_lambda_d69f2416efea43244ba66cf5c3c4d1fd_--operator().c)
 *     _lambda_b3da432096a7dc6bfad7536052e0e580_::operator() @ 0x180207950 (_lambda_b3da432096a7dc6bfad7536052e0e580_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // edx
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  _BYTE v14[32]; // [rsp+30h] [rbp-61h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-41h]
  int v16; // [rsp+58h] [rbp-39h]
  int v17; // [rsp+5Ch] [rbp-35h]
  __int64 v18; // [rsp+60h] [rbp-31h]
  __int64 v19; // [rsp+68h] [rbp-29h]
  _DWORD *v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  _DWORD v23[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v24; // [rsp+90h] [rbp-1h]
  __int64 v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  __int64 v27; // [rsp+A8h] [rbp+17h]

  v26 = a9;
  v24 = a8;
  v10 = 2;
  v27 = 4LL;
  v20 = v23;
  v22 = *a7;
  v23[0] = *((unsigned __int16 *)a7 + 4);
  v18 = a6;
  v25 = 4LL;
  v21 = 2LL;
  v23[1] = 0;
  v11 = *a5;
  v19 = 4LL;
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v10 = 2 * v12 + 2;
  }
  else
  {
    v11 = &word_1802E8084;
  }
  v15 = v11;
  v16 = v10;
  v17 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&CallbackContext, a2, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v14);
}

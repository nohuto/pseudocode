/*
 * XREFs of ??R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ @ 0x180286BB8
 * Callers:
 *     ??1?$lambda_call@V_lambda_684922dbbe512c9a87766284bbda2965_@@@details@wil@@QEAA@XZ @ 0x180286AB4 (--1-$lambda_call@V_lambda_684922dbbe512c9a87766284bbda2965_@@@details@wil@@QEAA@XZ.c)
 *     ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x1802882D0 (-SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4433@Z @ 0x180004344 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJ.c)
 */

void _lambda_684922dbbe512c9a87766284bbda2965_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 *v2; // rdx
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  unsigned int *v9; // rax
  int v10; // [rsp+60h] [rbp+17h] BYREF
  __int64 v11; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh] BYREF
  __int16 v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh] BYREF
  __int16 v16; // [rsp+90h] [rbp+47h]
  int v17; // [rsp+B8h] [rbp+6Fh] BYREF
  int v18; // [rsp+C0h] [rbp+77h] BYREF
  int v19; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v2 = *(__int64 **)(v0 + 32);
    v17 = **(_DWORD **)(v0 + 40);
    v18 = *v2;
    v3 = *v2;
    v11 = v2[1];
    v4 = *(__int64 **)(v0 + 24);
    v12 = v3;
    v5 = v4[1];
    v13 = *v4;
    v6 = *(__int64 **)(v0 + 16);
    v14 = 2 * v5;
    v7 = v6[1];
    v15 = *v6;
    v8 = *(_DWORD **)(v0 + 8);
    v16 = 2 * v7;
    LODWORD(v7) = *v8;
    v9 = *(unsigned int **)v0;
    v19 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *v9,
      byte_18031F7BE,
      v0,
      v1,
      (__int64)&v10,
      (__int64)&v19,
      &v15,
      &v13,
      &v11,
      (__int64)&v18,
      (__int64)&v17);
  }
}

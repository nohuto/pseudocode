/*
 * XREFs of ??R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ @ 0x180159A94
 * Callers:
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180159908 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$lambda_call@V_lambda_c2d963d4b1eb05b8a2998224cf186712_@@@details@wil@@QEAA@XZ @ 0x18016118C (--1-$lambda_call@V_lambda_c2d963d4b1eb05b8a2998224cf186712_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4433@Z @ 0x180004344 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJ.c)
 */

void _lambda_c2d963d4b1eb05b8a2998224cf186712_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int *v2; // rdx
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  int v9; // [rsp+60h] [rbp+17h] BYREF
  __int64 v10; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh] BYREF
  __int16 v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh] BYREF
  __int16 v15; // [rsp+90h] [rbp+47h]
  int v16; // [rsp+B8h] [rbp+6Fh] BYREF
  int v17; // [rsp+C0h] [rbp+77h] BYREF
  int v18; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v2 = *(int **)(v0 + 32);
    v16 = **(_DWORD **)(v0 + 40);
    v17 = *v2;
    v3 = **(_QWORD **)(v0 + 24);
    v11 = *(_WORD *)v2;
    v4 = *(__int64 **)(v0 + 16);
    v10 = v3;
    v5 = v4[1];
    v12 = *v4;
    v6 = *(__int64 **)(v0 + 8);
    v13 = 2 * v5;
    v7 = v6[1];
    v14 = *v6;
    v8 = *(unsigned int **)v0;
    v15 = 2 * v7;
    v18 = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *v8,
      byte_18031DCFC,
      v0,
      v1,
      (__int64)&v9,
      (__int64)&v18,
      &v14,
      &v12,
      &v10,
      (__int64)&v17,
      (__int64)&v16);
  }
}

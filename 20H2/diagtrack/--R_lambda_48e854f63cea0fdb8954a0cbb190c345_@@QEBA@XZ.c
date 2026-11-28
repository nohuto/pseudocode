/*
 * XREFs of ??R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ @ 0x18018F46C
 * Callers:
 *     ??1?$lambda_call@V_lambda_48e854f63cea0fdb8954a0cbb190c345_@@@details@wil@@QEAA@XZ @ 0x18018F024 (--1-$lambda_call@V_lambda_48e854f63cea0fdb8954a0cbb190c345_@@@details@wil@@QEAA@XZ.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x18019B094 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x180003AC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

void _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int *v2; // rax
  int v3; // ecx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  int v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  __int16 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int16 v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+98h] [rbp+18h] BYREF
  int v15; // [rsp+A0h] [rbp+20h] BYREF
  int v16; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v2 = *(int **)(v0 + 24);
    v14 = **(_DWORD **)(v0 + 32);
    v3 = *v2;
    v4 = *(__int64 **)(v0 + 16);
    v15 = v3;
    v5 = v4[1];
    v10 = *v4;
    v6 = *(__int64 **)(v0 + 8);
    v11 = 2 * v5;
    v7 = v6[1];
    v12 = *v6;
    v8 = *(unsigned int **)v0;
    v13 = 2 * v7;
    v16 = 7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      *v8,
      byte_1803255EC,
      v0,
      v1,
      (__int64)&v9,
      (__int64)&v16,
      &v12,
      &v10,
      (__int64)&v15,
      (__int64)&v14);
  }
}

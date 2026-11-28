/*
 * XREFs of ??R_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@QEBA@XZ @ 0x1800DCB9C
 * Callers:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ??1?$lambda_call@V_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@@details@wil@@QEAA@XZ @ 0x1800DCB7C (--1-$lambda_call@V_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x180003BAC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

ULONG __fastcall _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG result; // eax
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // rax
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int16 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int16 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int16 v18; // [rsp+78h] [rbp-8h]
  int v19; // [rsp+98h] [rbp+18h] BYREF
  int v20; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_18037A250 & 0x20000) != 0 )
  {
    result = qword_18037A258 & 0x20000;
    if ( (qword_18037A258 & 0x20000) == qword_18037A258 )
    {
      v6 = *(__int64 **)(a1 + 24);
      v19 = **(_DWORD **)(a1 + 32);
      v7 = v6[1];
      v13 = *v6;
      v8 = *(__int64 **)(a1 + 16);
      v14 = 2 * v7;
      v9 = v8[1];
      v15 = *v8;
      v10 = *(__int64 **)(a1 + 8);
      v16 = 2 * v9;
      v11 = v10[1];
      v17 = *v10;
      v12 = *(unsigned int **)a1;
      v18 = 2 * v11;
      v20 = 1;
      v21 = *v12;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
               v21,
               byte_1803204EE,
               a1,
               a4,
               (__int64)&v21,
               (__int64)&v20,
               &v17,
               &v15,
               &v13,
               (__int64)&v19);
    }
  }
  return result;
}

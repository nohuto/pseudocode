/*
 * XREFs of ??R_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@QEBA@XZ @ 0x1800CECD0
 * Callers:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ??1?$lambda_call@V_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@@details@wil@@QEAA@XZ @ 0x1800CECB0 (--1-$lambda_call@V_lambda_f168caf3dd517e08be6887cd2dedcb3d_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@433@Z @ 0x180003AC4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

ULONG __fastcall _lambda_f168caf3dd517e08be6887cd2dedcb3d_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG result; // eax
  int *v6; // rax
  int v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // rax
  int v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int16 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int16 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+98h] [rbp+18h] BYREF
  int v19; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_180378218 & 0x20000) != 0 )
  {
    result = qword_180378220 & 0x20000;
    if ( (qword_180378220 & 0x20000) == qword_180378220 )
    {
      v6 = *(int **)(a1 + 24);
      v18 = **(_DWORD **)(a1 + 32);
      v7 = *v6;
      v8 = *(__int64 **)(a1 + 16);
      v19 = v7;
      v9 = v8[1];
      v14 = *v8;
      v10 = *(__int64 **)(a1 + 8);
      v15 = 2 * v9;
      v11 = v10[1];
      v16 = *v10;
      v12 = *(unsigned int **)a1;
      v17 = 2 * v11;
      v20 = *v12;
      v13 = 4;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v20,
               byte_18031D679,
               a1,
               a4,
               (__int64)&v13,
               (__int64)&v20,
               &v16,
               &v14,
               (__int64)&v19,
               (__int64)&v18);
    }
  }
  return result;
}

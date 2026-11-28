/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4433@Z @ 0x180004344
 * Callers:
 *     ??R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ @ 0x1801477B0 (--R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ.c)
 *     ??R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ @ 0x180159A94 (--R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ.c)
 *     ??R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ @ 0x180286BB8 (--R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11)
{
  _BYTE v12[32]; // [rsp+30h] [rbp-B1h] BYREF
  __int64 v13; // [rsp+50h] [rbp-91h]
  __int64 v14; // [rsp+58h] [rbp-89h]
  __int64 v15; // [rsp+60h] [rbp-81h]
  __int64 v16; // [rsp+68h] [rbp-79h]
  _DWORD *v17; // [rsp+70h] [rbp-71h]
  __int64 v18; // [rsp+78h] [rbp-69h]
  __int64 v19; // [rsp+80h] [rbp-61h]
  _DWORD v20[2]; // [rsp+88h] [rbp-59h] BYREF
  _DWORD *v21; // [rsp+90h] [rbp-51h]
  __int64 v22; // [rsp+98h] [rbp-49h]
  __int64 v23; // [rsp+A0h] [rbp-41h]
  _DWORD v24[2]; // [rsp+A8h] [rbp-39h] BYREF
  _DWORD *v25; // [rsp+B0h] [rbp-31h]
  __int64 v26; // [rsp+B8h] [rbp-29h]
  __int64 v27; // [rsp+C0h] [rbp-21h]
  _DWORD v28[2]; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-11h]
  __int64 v30; // [rsp+D8h] [rbp-9h]
  __int64 v31; // [rsp+E0h] [rbp-1h]
  __int64 v32; // [rsp+E8h] [rbp+7h]

  v31 = a11;
  v29 = a10;
  v25 = v28;
  v27 = *a9;
  v28[0] = *((unsigned __int16 *)a9 + 4);
  v21 = v24;
  v32 = 4LL;
  v23 = *a8;
  v24[0] = *((unsigned __int16 *)a8 + 4);
  v17 = v20;
  v30 = 4LL;
  v19 = *a7;
  v20[0] = *((unsigned __int16 *)a7 + 4);
  v15 = a6;
  v13 = a5;
  v26 = 2LL;
  v28[1] = 0;
  v22 = 2LL;
  v24[1] = 0;
  v18 = 2LL;
  v20[1] = 0;
  v16 = 4LL;
  v14 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v12);
}

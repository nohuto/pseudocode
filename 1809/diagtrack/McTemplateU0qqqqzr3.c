/*
 * XREFs of McTemplateU0qqqqzr3 @ 0x1801EBC30
 * Callers:
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER @ 0x1801EC768 (Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER @ 0x1801EC7C4 (Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004AD54 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateU0qqqqzr3(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  int v8; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-31h] BYREF
  int *v10; // [rsp+50h] [rbp-21h]
  __int64 v11; // [rsp+58h] [rbp-19h]
  int *v12; // [rsp+60h] [rbp-11h]
  __int64 v13; // [rsp+68h] [rbp-9h]
  int *v14; // [rsp+70h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  int *v16; // [rsp+80h] [rbp+Fh]
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]
  int v19; // [rsp+98h] [rbp+27h]
  int v20; // [rsp+9Ch] [rbp+2Bh]
  int v21; // [rsp+D0h] [rbp+5Fh] BYREF
  int v22; // [rsp+D8h] [rbp+67h] BYREF

  v22 = a4;
  v21 = a3;
  v8 = 2;
  v11 = 4LL;
  v10 = &v21;
  v13 = 4LL;
  v12 = &v22;
  v15 = 4LL;
  v14 = &v8;
  v16 = &a6;
  v18 = a7;
  v17 = 4LL;
  v19 = 2 * a6;
  v20 = 0;
  return McGenEventWrite(PDC_EVENT_PROVIDER_Context, a2, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}

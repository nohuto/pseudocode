/*
 * XREFs of sub_180092134 @ 0x180092134
 * Callers:
 *     sub_180092038 @ 0x180092038 (sub_180092038.c)
 *     sub_1801F2034 @ 0x1801F2034 (sub_1801F2034.c)
 *     sub_180359ADC @ 0x180359ADC (sub_180359ADC.c)
 *     sub_18039B438 @ 0x18039B438 (sub_18039B438.c)
 *     sub_18045E678 @ 0x18045E678 (sub_18045E678.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180092134(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]

  v16 = a8;
  v14 = a7;
  v12 = a6;
  v10 = a5;
  v17 = 4LL;
  v15 = 4LL;
  v13 = 4LL;
  v11 = 8LL;
  return sub_1800830C0(a1, a2, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}

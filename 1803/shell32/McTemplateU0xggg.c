/*
 * XREFs of McTemplateU0xggg @ 0x180286D40
 * Callers:
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z @ 0x18027A088 (-_CalculateRate@COperationStatusTileRateCalculator@@AEAAN_K000000PEAN@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800BC3DC (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0xggg(__int64 a1, __int64 a2, __int64 a3, double a4, char a5, char a6)
{
  _BYTE v7[16]; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-50h]
  __int64 v9; // [rsp+38h] [rbp-48h]
  double *v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  char *v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+A0h] [rbp+20h] BYREF
  double v17; // [rsp+A8h] [rbp+28h] BYREF

  v17 = a4;
  v16 = a3;
  v9 = 8LL;
  v8 = &v16;
  v11 = 8LL;
  v10 = &v17;
  v13 = 8LL;
  v12 = &a5;
  v15 = 8LL;
  v14 = &a6;
  return McGenEventWriteUM(a1, &CopyEngine_CalculateSmoothedRate_Info, 5u, (_EVENT_DATA_DESCRIPTOR *)v7);
}

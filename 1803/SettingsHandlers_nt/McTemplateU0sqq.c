/*
 * XREFs of McTemplateU0sqq @ 0x18004CA58
 * Callers:
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18004BEAC (-CheckFluencyEngineInstalled@@YAHXZ.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x18004C620 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18003303C (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0sqq(__int64 a1, __int64 a2, const char *a3, int a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+20h] [rbp-50h] BYREF
  const char *v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+38h] [rbp-38h]
  int v11; // [rsp+3Ch] [rbp-34h]
  int *v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+98h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5;
  }
  v10 = v6;
  v11 = 0;
  if ( !a3 )
    a3 = "NULL";
  v9 = a3;
  v12 = &v16;
  v13 = 4LL;
  v15 = 4LL;
  v14 = &a5;
  return McGenEventWriteUM(MICROSOFT_WINDOWSPHONE_INPUT_Context, &EhmMessage, 4u, (_EVENT_DATA_DESCRIPTOR *)v8);
}

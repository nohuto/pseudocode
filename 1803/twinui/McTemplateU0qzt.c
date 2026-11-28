/*
 * XREFs of McTemplateU0qzt @ 0x18014354C
 * Callers:
 *     _lambda_133e986e8cedafaf2593db02d1d333c4_::operator() @ 0x180137FF8 (_lambda_133e986e8cedafaf2593db02d1d333c4_--operator().c)
 *     _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x18013935C (_lambda_b13e9aacd5b2e3f9e337ca4168537545_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x180041AE8 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzt(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  _BYTE v8[16]; // [rsp+20h] [rbp-50h] BYREF
  int *v9; // [rsp+30h] [rbp-40h]
  __int64 v10; // [rsp+38h] [rbp-38h]
  const wchar_t *v11; // [rsp+40h] [rbp-30h]
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  char *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+90h] [rbp+20h] BYREF

  v16 = a3;
  v9 = &v16;
  v10 = 4LL;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v15 = 4LL;
  v11 = a4;
  v14 = &a5;
  return McGenEventWriteUM(MICROSOFT_TWINUI_PUBLISHER_Context, a2, 4u, (_EVENT_DATA_DESCRIPTOR *)v8);
}

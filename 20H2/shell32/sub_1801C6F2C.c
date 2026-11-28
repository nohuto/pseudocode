/*
 * XREFs of sub_1801C6F2C @ 0x1801C6F2C
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 *     sub_1801C72DC @ 0x1801C72DC (sub_1801C72DC.c)
 *     sub_1801C9980 @ 0x1801C9980 (sub_1801C9980.c)
 *     sub_1801CC5BC @ 0x1801CC5BC (sub_1801CC5BC.c)
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_1801F2510 @ 0x1801F2510 (sub_1801F2510.c)
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 *     sub_180221324 @ 0x180221324 (sub_180221324.c)
 *     sub_18025CBB0 @ 0x18025CBB0 (sub_18025CBB0.c)
 *     sub_1802614AC @ 0x1802614AC (sub_1802614AC.c)
 *     sub_18026A54C @ 0x18026A54C (sub_18026A54C.c)
 *     sub_18026A5F8 @ 0x18026A5F8 (sub_18026A5F8.c)
 *     sub_18026BC54 @ 0x18026BC54 (sub_18026BC54.c)
 *     sub_18026BD60 @ 0x18026BD60 (sub_18026BD60.c)
 *     sub_18028E0F8 @ 0x18028E0F8 (sub_18028E0F8.c)
 *     sub_18028F7E0 @ 0x18028F7E0 (sub_18028F7E0.c)
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 *     sub_180445750 @ 0x180445750 (sub_180445750.c)
 *     sub_180473038 @ 0x180473038 (sub_180473038.c)
 *     sub_1804783C8 @ 0x1804783C8 (sub_1804783C8.c)
 *     sub_1804B87F0 @ 0x1804B87F0 (sub_1804B87F0.c)
 *     sub_1804F09C4 @ 0x1804F09C4 (sub_1804F09C4.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_18057AF18 @ 0x18057AF18 (sub_18057AF18.c)
 *     sub_18057BA88 @ 0x18057BA88 (sub_18057BA88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

bool __fastcall sub_1801C6F2C(__int64 a1, int a2, int *a3)
{
  int v3; // r9d
  int v4; // eax
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801BBAAC((__int64)v6);
  }
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a2;
    v4 = a2;
  }
  if ( a3 )
  {
    *a3 = v4;
    v3 = *(_DWORD *)(a1 + 72);
  }
  *(_DWORD *)(a1 + 72) = v3 - 1;
  return v3 == 1;
}

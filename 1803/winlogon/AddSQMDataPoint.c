/*
 * XREFs of AddSQMDataPoint @ 0x140056FA4
 * Callers:
 *     NoNeedToNotify @ 0x1400577DC (NoNeedToNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ExtractVersionInfo @ 0x140057084 (ExtractVersionInfo.c)
 */

__int64 __fastcall AddSQMDataPoint(LPCWSTR lpwstrFilename, int a2)
{
  unsigned __int16 *v4; // rax
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v9; // [rsp+38h] [rbp-C8h]
  int v10; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v12[264]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(&v6, 0, 0x30uLL);
  memset_0(v12, 0, 0x208uLL);
  ExtractVersionInfo(lpwstrFilename, v12);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = v12;
  v7 = lpwstrFilename;
  if ( !v12[0] )
    v4 = L"(null)";
  v6 = 2;
  v8 = 2;
  v9 = v4;
  v11 = a2;
  v10 = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, &v6);
}

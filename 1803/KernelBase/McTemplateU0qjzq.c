/*
 * XREFs of McTemplateU0qjzq @ 0x1800DBC34
 * Callers:
 *     PerfDeleteInstance @ 0x180076A30 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180076BF0 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x1800DC100 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x1800DBAF4 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0qjzq(__int64 a1, EVENT_DESCRIPTOR *a2, int a3, __int64 a4, const wchar_t *a5, char a6)
{
  const wchar_t *v6; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE v11[16]; // [rsp+20h] [rbp-60h] BYREF
  int *v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  const wchar_t *v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+58h] [rbp-28h]
  int v18; // [rsp+5Ch] [rbp-24h]
  char *v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+A0h] [rbp+20h] BYREF

  v21 = a3;
  v6 = a5;
  v12 = &v21;
  v13 = 4LL;
  v14 = a4;
  v15 = 16LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v17 = v9;
  v18 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v20 = 4LL;
  v16 = v6;
  v19 = &a6;
  return McGenEventWriteUM((__int64)v6, a2, 5u, (_EVENT_DATA_DESCRIPTOR *)v11);
}

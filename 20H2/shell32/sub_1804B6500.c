/*
 * XREFs of sub_1804B6500 @ 0x1804B6500
 * Callers:
 *     sub_18005A74C @ 0x18005A74C (sub_18005A74C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B6500(char *a1)
{
  bool v2; // zf
  WCHAR *v3; // r8
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  char *v6; // [rsp+38h] [rbp-C8h]
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  char *v8; // [rsp+48h] [rbp-B8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+88h] [rbp-78h]
  int v11; // [rsp+90h] [rbp-70h]
  const wchar_t *v12; // [rsp+98h] [rbp-68h]
  int *v13; // [rsp+A0h] [rbp-60h]
  int v14; // [rsp+A8h] [rbp-58h]
  __int64 v15; // [rsp+B0h] [rbp-50h]
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  int v18; // [rsp+C8h] [rbp-38h]
  __int128 v19; // [rsp+D0h] [rbp-30h]
  int v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  int v22; // [rsp+F0h] [rbp-10h]
  WCHAR Buffer[128]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v24[128]; // [rsp+200h] [rbp+100h] BYREF
  char v25; // [rsp+300h] [rbp+200h] BYREF
  char v26; // [rsp+400h] [rbp+300h] BYREF

  QueryTable.Name = L"BuildLab";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v7;
  v11 = 288;
  v12 = L"CSDVersion";
  v14 = 0x1000000;
  v13 = &v5;
  v7 = 0x1000000;
  v8 = &v25;
  v5 = 0x1000000;
  v6 = &v26;
  QueryTable.DefaultLength = 0;
  v10 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Buffer[0] = 0;
  LoadStringW(hInstance, 0x8144u, Buffer, 128);
  v24[0] = 0;
  LoadStringW(hInstance, 0x8145u, v24, 128);
  v2 = (_WORD)v5 == 0;
  v3 = Buffer;
  *(_WORD *)a1 = 0;
  if ( !v2 )
    v3 = v24;
  return sub_180056860(a1, 644LL, (const char *)v3, &pszStart, v8, v6);
}

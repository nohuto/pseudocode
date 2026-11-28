/*
 * XREFs of sub_18008317C @ 0x18008317C
 * Callers:
 *     sub_180016CB0 @ 0x180016CB0 (sub_180016CB0.c)
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_18008455C @ 0x18008455C (sub_18008455C.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 *     sub_1801F1BDC @ 0x1801F1BDC (sub_1801F1BDC.c)
 *     sub_1802F59C0 @ 0x1802F59C0 (sub_1802F59C0.c)
 *     sub_1803E8354 @ 0x1803E8354 (sub_1803E8354.c)
 *     sub_1804266C0 @ 0x1804266C0 (sub_1804266C0.c)
 *     sub_1804B8460 @ 0x1804B8460 (sub_1804B8460.c)
 *     sub_1804DBC80 @ 0x1804DBC80 (sub_1804DBC80.c)
 *     sub_18057D384 @ 0x18057D384 (sub_18057D384.c)
 *     sub_18058201C @ 0x18058201C (sub_18058201C.c)
 *     sub_180583310 @ 0x180583310 (sub_180583310.c)
 *     sub_180584154 @ 0x180584154 (sub_180584154.c)
 *     sub_180584304 @ 0x180584304 (sub_180584304.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18008317C(__int64 a1, unsigned __int8 *a2, const GUID *a3, __int64 a4, const WCHAR **a5)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE v11[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]

  v7 = *a5;
  if ( *a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &pszStart;
    v9 = 2;
  }
  v12 = v7;
  v13 = v9;
  v14 = 0;
  return sub_1800830C0(a1, a2, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v11);
}

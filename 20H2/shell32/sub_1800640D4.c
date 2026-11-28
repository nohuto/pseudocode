/*
 * XREFs of sub_1800640D4 @ 0x1800640D4
 * Callers:
 *     sub_180064B04 @ 0x180064B04 (sub_180064B04.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800641C0 @ 0x1800641C0 (sub_1800641C0.c)
 *     sub_18006420C @ 0x18006420C (sub_18006420C.c)
 *     sub_180064550 @ 0x180064550 (sub_180064550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1800640D4()
{
  unsigned int v0; // edi
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  void *v5; // rbx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-50h]
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  char *v16; // [rsp+60h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+8h]

  v0 = 0;
  v10 = 0;
  pv = 0LL;
  ModuleHandleW = GetModuleHandleW(0LL);
  v3 = sub_180064550(v2, ModuleHandleW, &pv);
  v5 = pv;
  if ( v3 < 0 )
  {
    sub_1801E13B8(retaddr, 6005LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
  }
  else
  {
    v12 = 0LL;
    v6 = -1LL;
    v13 = -1;
    v14 = 0LL;
    v15 = -1;
    v16 = 0LL;
    do
      ++v6;
    while ( *((_WORD *)pv + v6) );
    if ( (int)sub_180062A10(retaddr, v4, (const WCHAR *)pv, v6, v9, &v16) >= 0 )
    {
      sub_18006420C(&v12, v7, &v10);
      v0 = v10;
    }
    sub_1800641C0(&v12);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return v0;
}

/*
 * XREFs of sub_180063E40 @ 0x180063E40
 * Callers:
 *     sub_1800627C0 @ 0x1800627C0 (sub_1800627C0.c)
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 *     sub_1803F1BC8 @ 0x1803F1BC8 (sub_1803F1BC8.c)
 *     sub_1803F1E28 @ 0x1803F1E28 (sub_1803F1E28.c)
 * Callees:
 *     sub_180063F68 @ 0x180063F68 (sub_180063F68.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A0F10 @ 0x1800A0F10 (sub_1800A0F10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180063E40(LPVOID *a1)
{
  int v2; // eax
  void *v3; // rbx
  unsigned int v4; // edi
  int v5; // eax
  void *v6; // rcx
  _BYTE v8[8]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v9[14]; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+2Fh] BYREF
  _QWORD v11[3]; // [rsp+A8h] [rbp+37h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  *a1 = 0LL;
  pv = 0LL;
  v9[0] = off_1805A9BB0;
  v9[13] = v9;
  v2 = sub_180063F68(&pv, v8);
  v3 = pv;
  v4 = v2;
  if ( v2 >= 0 )
  {
    pv = 0LL;
    v11[0] = 0LL;
    v11[2] = L"\\OEMDefaultAssociations.dll";
    v11[1] = v3;
    v5 = sub_1800A0F10(&pv, v11, 3LL);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0LL;
      *a1 = pv;
      v4 = 0;
    }
    else
    {
      sub_18006CA9C(
        retaddr,
        1368LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (unsigned int)v5);
      v6 = pv;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  else
  {
    sub_18006CA9C(
      retaddr,
      1365LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v2);
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v4;
}

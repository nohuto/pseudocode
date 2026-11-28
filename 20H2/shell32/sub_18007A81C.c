/*
 * XREFs of sub_18007A81C @ 0x18007A81C
 * Callers:
 *     sub_18008455C @ 0x18008455C (sub_18008455C.c)
 *     sub_180583310 @ 0x180583310 (sub_180583310.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B444 @ 0x18007B444 (sub_18007B444.c)
 *     sub_1800A0F10 @ 0x1800A0F10 (sub_1800A0F10.c)
 *     sub_1800B8F4C @ 0x1800B8F4C (sub_1800B8F4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DBAC @ 0x18011DBAC (sub_18011DBAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18007A81C(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  __int64 v7; // r14
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rbx
  const WCHAR *v11; // rax
  int v12; // eax
  int v14; // r9d
  int v15; // edx
  int v16; // edx
  LPVOID v17; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  const wchar_t *v19; // [rsp+30h] [rbp-20h]
  void *v20; // [rsp+38h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  sub_18011DBAC(&v17, L"[ ", -1LL);
  if ( v17 )
  {
    v6 = 1;
    v7 = a1 + 32 * a2;
    while ( a1 != v7 )
    {
      pv = 0LL;
      v8 = sub_18007B444(a1, &pv);
      v9 = v8;
      v10 = pv;
      if ( v8 < 0 )
      {
        v16 = 29;
LABEL_20:
        sub_18006CA9C((int)retaddr, v16, (int)"Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h", v8);
        if ( v10 )
          CoTaskMemFree(v10);
        goto LABEL_13;
      }
      pv = v17;
      v11 = &word_1805F68C8;
      if ( !v6 )
        v11 = &word_1805F68CC;
      v19 = v11;
      v20 = v10;
      v8 = sub_1800A0F10(&v17, &pv, 3LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        v16 = 30;
        goto LABEL_20;
      }
      v6 = 0;
      if ( v10 )
        CoTaskMemFree(v10);
      a1 += 32LL;
    }
    pv = v17;
    v19 = L" ]";
    v12 = sub_1800A0F10(&v17, &pv, 2LL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      sub_1800B8F4C(a3, &v17);
      v9 = 0;
      goto LABEL_13;
    }
    v14 = v12;
    v15 = 33;
  }
  else
  {
    v9 = -2147024882;
    v14 = -2147024882;
    v15 = 23;
  }
  sub_18006CA9C((int)retaddr, v15, (int)"Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h", v14);
LABEL_13:
  if ( v17 )
    CoTaskMemFree(v17);
  return v9;
}

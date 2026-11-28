/*
 * XREFs of sub_18022AA68 @ 0x18022AA68
 * Callers:
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802299D8 @ 0x1802299D8 (sub_1802299D8.c)
 */

__int64 __fastcall sub_18022AA68(__int64 a1, bool *a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  WCHAR *v10; // rcx
  int v11; // eax
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0;
  lpString2 = 0LL;
  v13[0] = &v14;
  v13[2] = &lpString2;
  *a2 = 0;
  v13[1] = a1;
  CurrentThreadId = GetCurrentThreadId();
  v6 = sub_1802299D8(v5, v4, CurrentThreadId, (__int64)v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 219;
LABEL_5:
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      v8);
    v10 = (WCHAR *)lpString2;
    goto LABEL_9;
  }
  v7 = v14;
  if ( v14 < 0 )
  {
    v8 = v14;
    v9 = 220;
    goto LABEL_5;
  }
  v10 = (WCHAR *)lpString2;
  if ( lpString2 )
  {
    v11 = CompareStringOrdinal(L"placeholderFile", -1, lpString2, -1, 1);
    v10 = (WCHAR *)lpString2;
    *a2 = v11 == 2;
  }
  v7 = 0;
LABEL_9:
  if ( v10 )
    CoTaskMemFree(v10);
  return v7;
}

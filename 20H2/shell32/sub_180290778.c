/*
 * XREFs of sub_180290778 @ 0x180290778
 * Callers:
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_18029169C @ 0x18029169C (sub_18029169C.c)
 * Callees:
 *     sub_1802914C0 @ 0x1802914C0 (sub_1802914C0.c)
 */

__int64 __fastcall sub_180290778(const WCHAR *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  int v7; // ebx
  int v8; // eax
  WCHAR *v9; // rcx
  LPCWCH lpString1[3]; // [rsp+30h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+8h] BYREF

  lpString2 = a1;
  v6 = 0;
  v7 = sub_1802914C0(a2, lpString1);
  if ( v7 >= 0 )
  {
    v7 = sub_1802914C0(a3, &lpString2);
    if ( v7 >= 0 )
    {
      v8 = CompareStringOrdinal(lpString1[0], -1, lpString2, -1, 1);
      v9 = (WCHAR *)lpString2;
      LOBYTE(v6) = v8 == 2;
      *a4 = v6;
      CoTaskMemFree(v9);
    }
    CoTaskMemFree((LPVOID)lpString1[0]);
  }
  return (unsigned int)v7;
}

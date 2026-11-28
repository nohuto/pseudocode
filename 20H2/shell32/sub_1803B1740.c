/*
 * XREFs of sub_1803B1740 @ 0x1803B1740
 * Callers:
 *     sub_18001C000 @ 0x18001C000 (sub_18001C000.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 *     sub_1803B169C @ 0x1803B169C (sub_1803B169C.c)
 */

__int64 __fastcall sub_1803B1740(__int64 a1, unsigned int a2, char a3, WCHAR *a4, unsigned int a5)
{
  int v9; // ebx
  int *v10; // rcx
  int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v9 = sub_1801F0370((const WCHAR *)a2, a3, hInstance, (__int64)&off_1805967F8, a4, a5);
  if ( v9 < 0 )
  {
    v10 = *(int **)(a1 + 72);
    v11 = v10 ? *v10 : 0;
    v12 = a2 - 2;
    if ( v12 < v11 )
    {
      v13 = *(_QWORD *)(sub_1800A7B40(v10, (unsigned int)v12) + 16);
      if ( v13 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(hInstance, 0x1504u, Buffer, 80);
          return (unsigned int)sub_180056860((char *)a4, a5, (const char *)Buffer, v13);
        }
        else
        {
          LoadStringA(hInstance, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)sub_1803B169C((char *)a4, a5, (const char *)Buffer, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}

/*
 * XREFs of sub_1803EDA58 @ 0x1803EDA58
 * Callers:
 *     sub_1803EC764 @ 0x1803EC764 (sub_1803EC764.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1803EDA58(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v4; // r8
  int v5; // esi
  unsigned __int16 v6; // r8
  char *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  void *v13; // rbx
  void *v14; // rax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v19; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  LocalFree(0LL);
  if ( FormatMessageW(0x1300u, 0LL, *(_DWORD *)(a1 + 52), 0, (LPWSTR)&hMem, 0, 0LL)
    || sub_180036360() >= 0
    || (LocalFree(hMem),
        v5 = sub_180019B04(
               hInstance,
               16874LL,
               v4,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
               lpBuffer,
               (char *)&hMem),
        v5 >= 0) )
  {
    v19 = 0LL;
    CoTaskMemFree(0LL);
    v5 = sub_180019B04(
           hInstance,
           16873LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
           lpBuffer,
           (char *)&v19);
    v7 = (char *)v19;
    if ( v5 >= 0 )
    {
      v8 = -1LL;
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)v19 + v9) );
      do
        ++v8;
      while ( *((_WORD *)hMem + v8) );
      v10 = v9 + v8;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v5 = sub_1800A6EE0(v11, 1u, v10 + 9, &pv);
      if ( v5 < 0 )
      {
        v13 = pv;
      }
      else
      {
        v12 = v10 + 9;
        v13 = pv;
        v5 = sub_180056860((char *)pv, v12, v7, *(unsigned int *)(a1 + 52), hMem);
        if ( v5 >= 0 )
        {
          v14 = v13;
          v13 = 0LL;
          pv = 0LL;
          *a2 = v14;
        }
      }
      CoTaskMemFree(v13);
    }
    CoTaskMemFree(v7);
  }
  LocalFree(hMem);
  return (unsigned int)v5;
}

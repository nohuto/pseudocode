/*
 * XREFs of sub_1803B6540 @ 0x1803B6540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B6A24 @ 0x1803B6A24 (sub_1803B6A24.c)
 *     sub_1803B6D00 @ 0x1803B6D00 (sub_1803B6D00.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B6540(__int64 a1, IShellFolder *a2, unsigned __int16 *a3)
{
  __int64 v6; // r8
  int v8; // r9d
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned __int8)sub_1803B6A24() )
  {
    *(_BYTE *)(a1 + 64) = 1;
    return 1LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 60) == 1 )
    {
      ++*(_DWORD *)(a1 + 48);
      pv = 0LL;
      if ( (unsigned int)sub_1800A9940(a2, a3, v6, 0x80000) != 0x80000 )
      {
        sub_180058D2C(&pv, 0LL);
        if ( (int)sub_1800E2EEC(a2, a3, 1u, &pv) >= 0 )
          sub_1803B6D00(a1 - 24, a1 + 192, a1 + 312, v8, (LPCWSTR)pv, *(_DWORD *)(a1 + 48));
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    ++*(_DWORD *)(a1 + 60);
    return sub_1803B7218(a1 - 24);
  }
}

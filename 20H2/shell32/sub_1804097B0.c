/*
 * XREFs of sub_1804097B0 @ 0x1804097B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180409CCC @ 0x180409CCC (sub_180409CCC.c)
 *     sub_180409EFC @ 0x180409EFC (sub_180409EFC.c)
 *     sub_18040A918 @ 0x18040A918 (sub_18040A918.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804097B0(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 112) )
  {
    v3 = (__int64 *)(a1 + 80);
    v7 = 0LL;
    if ( *v3 )
    {
      v4 = sub_1800D5178(v3, &stru_1805F46A0, &v7, 1);
      if ( v4 >= 0 )
      {
        v6 = 0LL;
        v4 = STORAGE_SHCreateShellItemArrayFromShellItem(v7, &stru_1805F5500, &v6);
        if ( v4 >= 0 )
          v4 = sub_18040A918(*(_QWORD *)(a1 + 128), v6, 0, *(_DWORD *)(a1 + 100), *(_DWORD *)(a1 + 104));
        sub_180005630(&v6);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    sub_180005630((__int64 *)&v7);
  }
  else
  {
    v6 = 0LL;
    v4 = sub_180409EFC(a1, a2, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_18040A918(*(_QWORD *)(a1 + 128), v6, 0, *(_DWORD *)(a1 + 100), *(_DWORD *)(a1 + 104));
      sub_180409CCC(v6);
    }
    sub_180005630(&v6);
  }
  return (unsigned int)v4;
}

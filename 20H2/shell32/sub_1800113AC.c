/*
 * XREFs of sub_1800113AC @ 0x1800113AC
 * Callers:
 *     sub_180011160 @ 0x180011160 (sub_180011160.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800114E0 @ 0x1800114E0 (sub_1800114E0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800113AC(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  _QWORD *v6; // rcx
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v5 = 0;
  v9 = 0LL;
  v6 = (_QWORD *)(a1 + 80);
  if ( *v6 )
  {
    v9 = 0LL;
    LOBYTE(a4) = 1;
    v5 = sub_1800D5178(v6, &stru_1805F5500, &v9, a4);
  }
  v8 = 0LL;
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      v8 = 0LL;
      LOBYTE(a4) = 1;
      v5 = sub_1800D5178(a1 + 96, &stru_1805F5500, &v8, a4);
    }
    if ( v5 >= 0 )
    {
      v5 = PSCreateMemoryPropertyStore(&stru_1805F8C98, (void **)(a1 + 136));
      if ( v5 >= 0 )
      {
        ppv = 0LL;
        v5 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 72), &stru_1805F4700, &ppv);
        if ( v5 >= 0 )
        {
          CoTaskMemFree(*(LPVOID *)(a1 + 72));
          *(_QWORD *)(a1 + 72) = 0LL;
          v5 = sub_1800114E0((_DWORD)ppv, v9, *(_DWORD *)(a1 + 88), v8, *(_DWORD *)(a1 + 104), a1 + 108);
        }
        sub_1800E2310(&ppv);
      }
    }
  }
  sub_180005630(&v8);
  sub_180005630(&v9);
  return (unsigned int)v5;
}

/*
 * XREFs of sub_18035E840 @ 0x18035E840
 * Callers:
 *     sub_18035DE1C @ 0x18035DE1C (sub_18035DE1C.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035E840(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int (__fastcall ***a4)(_QWORD, void *, void **),
        __int64 a5,
        IUnknown *punk,
        __int128 *a7,
        __int64 a8,
        int a9)
{
  int v9; // ebx
  __int128 v13; // xmm0
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0;
  v13 = *a7;
  *(_QWORD *)(a1 + 120) = a8;
  *(_DWORD *)(a1 + 144) = a9;
  *(_OWORD *)(a1 + 104) = v13;
  if ( !punk
    || (v17 = 1,
        ppvOut = punk,
        sub_18001DEC0((__int64 *)(a1 + 96)),
        v9 = sub_180028A98((__int64 *)(a1 + 96), (__int64)&iid, &ppvOut, &v17),
        v9 >= 0) )
  {
    if ( (**a4)(a4, &unk_1805F33B8, &ppvOut) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a1 + 128, a1 + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_1800A91C4(a3, (__int64 *)(a1 + 64));
      if ( v9 >= 0 )
      {
        ppvOut = 0LL;
        v9 = IUnknown_QueryService(punk, &guidService, &riid, &ppvOut);
        if ( v9 >= 0 )
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)(a1 + 80));
          if ( v9 >= 0 )
          {
            if ( a5 )
            {
              v17 = 1;
              v16 = a5;
              sub_18001DEC0((__int64 *)(a1 + 88));
              v9 = sub_180028A98((__int64 *)(a1 + 88), (__int64)&stru_1805F5500, &v16, &v17);
            }
          }
        }
        sub_1800E2310((__int64 *)&ppvOut);
      }
    }
  }
  return (unsigned int)v9;
}

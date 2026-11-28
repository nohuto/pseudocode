/*
 * XREFs of sub_18054EFE0 @ 0x18054EFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180541490 @ 0x180541490 (sub_180541490.c)
 *     sub_18054213C @ 0x18054213C (sub_18054213C.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054C4E0 @ 0x18054C4E0 (sub_18054C4E0.c)
 *     sub_18054E64C @ 0x18054E64C (sub_18054E64C.c)
 *     sub_18054E6D4 @ 0x18054E6D4 (sub_18054E6D4.c)
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 *     sub_18054EAB0 @ 0x18054EAB0 (sub_18054EAB0.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 */

__int64 __fastcall sub_18054EFE0(__int64 a1, ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(_DWORD *)(a1 + 424) & 0x800) == 0
    || (v9 = 0LL, LODWORD(v9) = 2, result = sub_18054B344(a1, a2, 6u, 0LL, (__int64)&v9), (SBYTE8(v9) & 0x80u) == 0) )
  {
    if ( (a3 & 1) == 0 )
    {
      if ( sub_18054E750(a1, a4) )
        --a4;
      sub_18054EAB0(a1, 1);
    }
    if ( (a3 & 2) != 0 && (*(_DWORD *)(a1 + 424) & 0x200) != 0 && (unsigned int)sub_18054E6D4(a1, (__int64)a2) )
    {
      a3 &= ~2u;
      if ( (*(_DWORD *)(a1 + 424) & 0x400) != 0 )
        a4 = 0;
      else
        a4 = sub_18054E64C(a1);
    }
    sub_180541490(a1, a2, a3, a4);
    result = sub_18054C4E0(*(IUnknown **)(*(_QWORD *)(a1 + 416) + 8LL), *(ITEMIDLIST **)(a1 + 208), 0x20u);
    if ( (a3 & 1) == 0 )
    {
      sub_18054EAB0(a1, 0);
      sub_18054213C(a1);
      return sub_18054FEA0(a1);
    }
  }
  return result;
}

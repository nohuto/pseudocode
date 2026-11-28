/*
 * XREFs of sub_18054F2E0 @ 0x18054F2E0
 * Callers:
 *     sub_18013A7E0 @ 0x18013A7E0 (sub_18013A7E0.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_180541AB0 @ 0x180541AB0 (sub_180541AB0.c)
 *     sub_180548FA0 @ 0x180548FA0 (sub_180548FA0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054CCF0 @ 0x18054CCF0 (sub_18054CCF0.c)
 *     sub_18054E92C @ 0x18054E92C (sub_18054E92C.c)
 */

LRESULT __fastcall sub_18054F2E0(__int64 that, LPARAM a2)
{
  unsigned int v2; // eax
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a2 + 16);
  v3 = 0LL;
  if ( v2 >= 0xFFFFFD33 )
  {
    if ( v2 <= 0xFFFFFD34 )
      goto LABEL_23;
    if ( v2 == -715 )
    {
      if ( (*(_DWORD *)(that + 496) & 0x100) != 0 )
        return 0LL;
      goto LABEL_23;
    }
    if ( v2 == -12 )
    {
LABEL_23:
      v3 = sub_180548FA0(that + 376, (_DWORD *)a2);
      if ( !v3 )
        return sub_180541AB0(that, a2);
      return v3;
    }
  }
  if ( v2 + 950 > 0x32 && (*((_BYTE *)sub_1800AC040() + 520) & 0x10) == 0 && (*(_DWORD *)(that + 424) & 0x8000) == 0 )
    return *(_DWORD *)(a2 + 16) == -713 && (*(_BYTE *)(*(_QWORD *)(that + 416) + 336LL) & 2) != 0;
  if ( *(_DWORD *)(a2 + 16) == -901 )
  {
    KillTimer(*(HWND *)(that + 392), 0x8009uLL);
    v8 = *(_QWORD *)(that + 416);
    if ( (*(_BYTE *)(v8 + 336) & 0x10) != 0 )
      sub_18053CAF8(v8, 2u);
    *(_DWORD *)(that + 496) |= 0x20000u;
    return v3;
  }
  if ( *(_DWORD *)(a2 + 16) == -714 )
  {
    if ( (*(_BYTE *)(that + 496) & 8) != 0 )
      return 0LL;
    v7 = *(_DWORD *)(a2 + 24);
    if ( v7 == *(_DWORD *)(that + 436)
      || v7 == *(_DWORD *)(that + 536)
      || (*(_BYTE *)(*(_QWORD *)(that + 416) + 304LL) & 2) != 0
      || (unsigned int)sub_18054B344(that, 0LL, 0x30u, 0LL, 0LL) != 1 )
    {
      return 0LL;
    }
    *(_DWORD *)(that + 496) |= 0x20u;
    *(_DWORD *)(that + 460) = *(_DWORD *)(a2 + 24);
    sub_18054E92C(that, *(_DWORD *)(a2 + 24));
    goto LABEL_23;
  }
  if ( *(_DWORD *)(a2 + 16) != -712 )
    goto LABEL_23;
  *(_DWORD *)(a2 + 48) = sub_18054CCF0((void **)that, *(IID **)(a2 + 32), (void **)(a2 + 40));
  return 1LL;
}

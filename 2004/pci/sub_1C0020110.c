/*
 * XREFs of sub_1C0020110 @ 0x1C0020110
 * Callers:
 *     sub_1C0020BA8 @ 0x1C0020BA8 (sub_1C0020BA8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F750 @ 0x1C001F750 (sub_1C001F750.c)
 *     sub_1C001F788 @ 0x1C001F788 (sub_1C001F788.c)
 */

void __fastcall sub_1C0020110(unsigned __int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  int v7; // r11d
  unsigned int v8; // r11d
  char v9; // r11

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 3 )
    goto LABEL_11;
  if ( *(_DWORD *)(a2 + 16) != 6 )
  {
    if ( *(_DWORD *)(a2 + 16) == 7
      && (int)sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), (__m128 **)a3) >= 0 )
    {
      sub_1C001F750(*a3, 7, 0LL);
      *(_DWORD *)(a1 + 8) = 6;
    }
    return;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(unsigned __int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1) )
    return;
  if ( !*(_BYTE *)(a1 + 212) )
  {
LABEL_11:
    if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1)
      && (int)sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), (__m128 **)a3) >= 0 )
    {
      sub_1C001F750(*a3, 5, 1LL);
      sub_1C001F750(*a3, v7, v6);
      sub_1C001F750(*a3, 8, 0LL);
      sub_1C001F750(*a3, 2, v8);
      *(_BYTE *)(a1 + 214) &= ~2u;
      sub_1C001F750(*a3, 3, (unsigned __int8)(v9 & *(_BYTE *)(a1 + 214)));
      *(_DWORD *)(a1 + 8) = 5;
    }
  }
  else if ( (int)sub_1C001F788(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), (__m128 **)a3) >= 0 )
  {
    sub_1C001F750(*a3, 2, 1LL);
    sub_1C001F750(*a3, 6, 0LL);
    *(_DWORD *)(a1 + 8) = 2;
  }
}

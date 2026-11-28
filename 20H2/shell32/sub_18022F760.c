/*
 * XREFs of sub_18022F760 @ 0x18022F760
 * Callers:
 *     sub_18022F940 @ 0x18022F940 (sub_18022F940.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232970 @ 0x180232970 (sub_180232970.c)
 */

__int64 __fastcall sub_18022F760(__int64 a1, unsigned int a2, HMENU a3, HMENU a4, __int64 a5)
{
  int v5; // ebp
  HMENU v6; // r14
  HMENU v7; // r15
  unsigned int v12; // esi
  UINT v13; // eax
  int v14; // ecx
  UINT v15; // edx
  UINT MenuItemID; // eax
  int v18; // r14d
  __int64 v19; // [rsp+48h] [rbp-60h] BYREF

  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v12 = -2147467259;
  switch ( a2 )
  {
    case 0x2Bu:
      v5 = 7;
      goto LABEL_13;
    case 0x2Cu:
      v5 = 6;
LABEL_13:
      v18 = *(_DWORD *)(a1 + 160);
      v7 = a4;
      v14 = *(_DWORD *)(a1 + 152);
      v6 = (HMENU)(unsigned int)(v14 + v18);
      v15 = *((_DWORD *)a4 + 2);
      goto LABEL_14;
    case 0x117u:
      if ( !a3 )
        return v12;
      MenuItemID = GetMenuItemID(a3, 0);
      v5 = 8;
      v14 = *(_DWORD *)(a1 + 152);
      v15 = MenuItemID;
      v7 = (HMENU)(unsigned int)(v14 + *(_DWORD *)(a1 + 160));
      v6 = a3;
LABEL_14:
      if ( (int)sub_180232970(*(_QWORD *)(a1 + 184), v15 - (v14 + *(_DWORD *)(a1 + 164)), &stru_18060B6B8, &v19) < 0 )
      {
        v12 = 0;
        if ( v5 )
          return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, HMENU, HMENU))(**(_QWORD **)(a1 + 104) + 24LL))(
                   *(_QWORD *)(a1 + 104),
                   *(_QWORD *)(a1 + 136),
                   *(_QWORD *)(a1 + 144),
                   *(_QWORD *)(a1 + 112),
                   v5,
                   v6,
                   v7);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, HMENU, HMENU, __int64))(*(_QWORD *)v19 + 56LL))(
                v19,
                a2,
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v12;
    case 0x11Fu:
      return 0LL;
  }
  if ( a2 == 288 && a4 )
  {
    v13 = GetMenuItemID(a4, 0);
    v14 = *(_DWORD *)(a1 + 152);
    v15 = v13;
    goto LABEL_14;
  }
  return v12;
}

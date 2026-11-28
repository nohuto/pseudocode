/*
 * XREFs of sub_180066130 @ 0x180066130
 * Callers:
 *     sub_1800660C0 @ 0x1800660C0 (sub_1800660C0.c)
 * Callees:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_18006A910 @ 0x18006A910 (sub_18006A910.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_18006B7F0 @ 0x18006B7F0 (sub_18006B7F0.c)
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 *     sub_1800C6560 @ 0x1800C6560 (sub_1800C6560.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     SHELL32_828 @ 0x1802326D0 (SHELL32_828.c)
 *     SHELL32_829 @ 0x180232BE0 (SHELL32_829.c)
 *     sub_18042FF74 @ 0x18042FF74 (sub_18042FF74.c)
 *     sub_1804306BC @ 0x1804306BC (sub_1804306BC.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 *     sub_180431DA8 @ 0x180431DA8 (sub_180431DA8.c)
 *     sub_180431FD0 @ 0x180431FD0 (sub_180431FD0.c)
 */

__int64 __fastcall sub_180066130(__int64 a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v10)(HWND, _QWORD, __int64, __int64); // rax
  int v12; // edi
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  HWND v16; // rdi
  DWORD MessagePos; // eax
  int v18; // [rsp+30h] [rbp-278h] BYREF
  int v19; // [rsp+34h] [rbp-274h]
  tagPOINT Point; // [rsp+38h] [rbp-270h] BYREF
  int v21; // [rsp+40h] [rbp-268h]
  int v22; // [rsp+44h] [rbp-264h]
  _BYTE v23[528]; // [rsp+50h] [rbp-258h] BYREF
  void *retaddr; // [rsp+2A8h] [rbp+0h]

  v5 = 0LL;
  if ( a3 < 0x21 && a3 >= 0x1B )
    goto LABEL_3;
  if ( a3 == 78 )
  {
    if ( (*(_DWORD *)(a1 + 856) & 0x100) == 0
      || *(_QWORD *)(a5 + 8) == 1LL && (unsigned int)(*(_DWORD *)(a5 + 16) + 104) <= 1 )
    {
      v12 = 0;
      if ( *(_QWORD *)(a5 + 8) == 1LL )
      {
        v12 = 1;
        v13 = sub_180066324(a1, a5);
      }
      else
      {
        if ( GetParent(*(HWND *)a5) != *(HWND *)(a1 + 840) )
        {
LABEL_13:
          if ( v12 )
            return v5;
          goto LABEL_3;
        }
        v12 = 1;
        v13 = sub_180431DA8(a1, a5);
      }
      v5 = v13;
      goto LABEL_13;
    }
LABEL_3:
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_1806D5A30;
    if ( qword_1806D5A30 == -1 )
    {
      sub_18008B168(&qword_1806D5A30, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))qword_1806D5A30;
    }
    if ( v10 )
      return v10(a2, a3, a4, a5);
    else
      return 0LL;
  }
  if ( a3 <= 0x2C )
  {
    if ( a3 == 44 )
    {
      if ( *(_DWORD *)a5 != 1 || !*(_DWORD *)(a1 + 860) )
        goto LABEL_3;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**(_QWORD **)(a1 + 1016) + 208LL))(
             *(_QWORD *)(a1 + 1016),
             0LL,
             (unsigned int)(*(_DWORD *)(a5 + 8) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(_QWORD, tagPOINT *, _BYTE *, __int64))(**(_QWORD **)(a1 + 1016) + 136LL))(
             *(_QWORD *)(a1 + 1016),
             &Point,
             v23,
             260LL) >= 0 )
      {
        return SHELL32_829(a5, v23, 1LL);
      }
    }
    else
    {
      switch ( a3 )
      {
        case 5u:
          v5 = sub_1800C5678(a2, a3, a4, a5);
          if ( (int)sub_18006B7F0(a1) < 0 )
            sub_1801E13B8(retaddr, 1038LL, "shell\\shell32\\listviewhost.cpp");
          break;
        case 0xAu:
          *(_DWORD *)(a1 + 856) &= ~2u;
          v14 = 0;
          if ( !a4 )
            v14 = 2;
          *(_DWORD *)(a1 + 856) |= v14;
          goto LABEL_3;
        case 0x15u:
          dword_1806D5B7C = -1;
          dword_1806D5B78 = -1;
          sub_1800690EC(a1);
          goto LABEL_3;
        case 0x1Au:
          sub_1800C5D70(a1, a4, a5);
          goto LABEL_3;
        case 0x21u:
          if ( (_WORD)a5 != 1 )
            goto LABEL_3;
          GetCursorPos(&Point);
          ScreenToClient(*(HWND *)(a1 + 840), &Point);
          SendMessageW(*(HWND *)(a1 + 840), 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( v22 != -1 && (v21 & 0xE) != 0 || v21 == 0x10000000 )
            v5 = 3LL;
          else
            v5 = 1LL;
          break;
        case 0x2Bu:
          if ( *(_DWORD *)a5 != 1 || !*(_DWORD *)(a1 + 860) )
            goto LABEL_3;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, tagPOINT *))(**(_QWORD **)(a1 + 1016) + 208LL))(
                 *(_QWORD *)(a1 + 1016),
                 0LL,
                 (unsigned int)(*(_DWORD *)(a5 + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(_QWORD, tagPOINT *, _BYTE *, __int64))(**(_QWORD **)(a1 + 1016) + 136LL))(
                 *(_QWORD *)(a1 + 1016),
                 &Point,
                 v23,
                 260LL) >= 0 )
          {
            v15 = sub_1804306BC(a1, &Point);
            SHELL32_828(a5, v23, v15, 0LL, 0);
          }
          break;
        default:
          goto LABEL_3;
      }
    }
  }
  else
  {
    if ( a3 != 123 )
    {
      switch ( a3 )
      {
        case 0x113u:
          if ( a4 == 4 )
          {
            KillTimer(a2, 4uLL);
            sub_180431FD0(a1);
            return v5;
          }
          if ( (*(_DWORD *)(a1 + 856) & 0x100) == 0 && a4 == 1 )
          {
            KillTimer(a2, 1uLL);
            sub_18006AA68(a1, 0LL);
            sub_18006A910(a1 + 136, 0LL);
            *(_BYTE *)(a1 + 793) = 0;
            return v5;
          }
          break;
        case 0x4A9u:
          sub_180431804();
          RedrawWindow(*(HWND *)(a1 + 840), 0LL, 0LL, 0x105u);
          return v5;
        case 0x4AAu:
          sub_18043192C();
          return v5;
        case 0x4B4u:
          sub_1800C6560(a1 + 128);
          return v5;
      }
      goto LABEL_3;
    }
    v16 = (HWND)SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
    if ( GetFocus() != v16 )
      goto LABEL_3;
    v18 = (__int16)a5;
    v19 = SWORD1(a5);
    if ( a5 == -1 )
    {
      MessagePos = GetMessagePos();
      v19 = SHIWORD(MessagePos);
      v18 = (__int16)MessagePos;
    }
    sub_18042FF74(a1, &v18);
  }
  return v5;
}

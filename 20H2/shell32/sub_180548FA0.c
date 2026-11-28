/*
 * XREFs of sub_180548FA0 @ 0x180548FA0
 * Callers:
 *     sub_1800C2810 @ 0x1800C2810 (sub_1800C2810.c)
 *     sub_18054F2E0 @ 0x18054F2E0 (sub_18054F2E0.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_1800B76E0 @ 0x1800B76E0 (sub_1800B76E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053B228 @ 0x18053B228 (sub_18053B228.c)
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_18053CAF8 @ 0x18053CAF8 (sub_18053CAF8.c)
 *     sub_1805482C8 @ 0x1805482C8 (sub_1805482C8.c)
 *     sub_1805487A8 @ 0x1805487A8 (sub_1805487A8.c)
 *     sub_180548D48 @ 0x180548D48 (sub_180548D48.c)
 *     sub_1805499B0 @ 0x1805499B0 (sub_1805499B0.c)
 *     sub_180549B78 @ 0x180549B78 (sub_180549B78.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 */

__int64 __fastcall sub_180548FA0(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  _BYTE *v5; // rbp
  __int64 v6; // rbx
  unsigned int v8; // eax
  WPARAM v10; // rsi
  unsigned int v11; // eax
  UINT v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v16 = 0LL;
  v5 = sub_1800AC040();
  if ( a2[4] == -22 )
  {
    sub_1800B76E0(a1);
LABEL_7:
    v6 = v16;
    goto LABEL_8;
  }
  if ( a2[4] != -12
    || *(char *)(*(_QWORD *)(a1 + 40) + 304LL) < 0
    && !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, _DWORD *))(*(_QWORD *)a1 + 96LL))(
          a1,
          (unsigned int)a2[14],
          50LL,
          &v16,
          a2) )
  {
    goto LABEL_7;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 296LL))(a1, a2);
  v16 = v6;
LABEL_8:
  if ( !v6 && (v5[520] & 0x10) == 0 )
    return a2[4] == -713 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 336LL) & 2) != 0;
  v8 = a2[4];
  if ( v8 > 0xFFFFFD3A )
  {
    switch ( v8 )
    {
      case 0xFFFFFFEC:
        v15 = a2[6];
        if ( v15 == *(_DWORD *)(a1 + 60) && *(_DWORD *)(a1 + 60) != -1 )
        {
          KillTimer(*(HWND *)(a1 + 16), 0x8003uLL);
          *(_DWORD *)(a1 + 120) |= 0x800u;
          v15 = a2[6];
          v6 = v16;
        }
        *(_DWORD *)(a1 + 76) = v15;
        return v6;
      case 0xFFFFFFEE:
        if ( a2[6] == 32 )
          return 1LL;
        if ( a2[8] != -1 )
          return v6;
        v14 = *(_QWORD *)(a1 + 40);
        if ( (*(_DWORD *)(v14 + 336) & 0x10000) != 0 )
          return v6;
        sub_18053B718(v14, 1u);
        break;
      case 0xFFFFFFF0:
        sub_18053B228((__int64)v5);
        break;
      case 0xFFFFFFF1:
        return (int)sub_180548D48(a1, v4, a2[6]);
      case 0xFFFFFFFB:
        KillTimer(*(HWND *)(a1 + 16), 0x8003uLL);
        KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
        break;
      case 0xFFFFFFFE:
        v10 = (int)a2[6];
        v11 = *(_DWORD *)(a1 + 120) & 0xFFFFF7FF;
        *(_DWORD *)(a1 + 120) = v11;
        if ( (_DWORD)v10 == -1 )
        {
          sub_18053CAF8(*(_QWORD *)(a1 + 40), 2u);
          sub_1800AD43C(*(_QWORD *)(a1 + 40), 0LL);
        }
        else
        {
          if ( (_DWORD)v10 == *(_DWORD *)(a1 + 60) )
          {
            sub_18053B228((__int64)v5);
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 96LL))(
              a1,
              *(unsigned int *)(a1 + 60),
              25LL);
            v6 = 1LL;
            if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0 )
            {
              SendMessageW(*(HWND *)(a1 + 16), 0x449u, 1uLL, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1);
              SendMessageW(*(HWND *)(a1 + 16), 0x449u, 0LL, 0LL);
              SendMessageW(*(HWND *)(a1 + 16), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
            }
            else
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
            }
            *(_DWORD *)(a1 + 120) |= 0x40u;
            sub_18054A2F8(a1, 32774LL);
            goto LABEL_61;
          }
          if ( (v11 & 8) != 0 || (_DWORD)v10 != *(_DWORD *)(a1 + 76) )
          {
LABEL_61:
            *(_DWORD *)(a1 + 76) = -1;
            return v6;
          }
          sub_18053B228((__int64)v5);
          if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, (unsigned int)v10) & 8) != 0 )
          {
            if ( *(_DWORD *)(a1 + 80) )
            {
              if ( (_DWORD)v10 == *(_DWORD *)(a1 + 72) )
              {
                v12 = GetTickCount() - *(_DWORD *)(a1 + 80);
                if ( v12 < GetDoubleClickTime() )
                {
                  PostMessageW(*(HWND *)(a1 + 16), dword_1806D7520, v10, 0LL);
                  *(_DWORD *)(a1 + 120) |= 0x40u;
                }
              }
              *(_DWORD *)(a1 + 72) = 0;
              *(_DWORD *)(a1 + 80) = 0;
            }
            else
            {
              *(_DWORD *)(a1 + 80) = GetTickCount();
              *(_DWORD *)(a1 + 72) = v10;
            }
          }
          v13 = *(_DWORD *)(a1 + 120);
          if ( (v13 & 0x40) == 0 )
          {
            sub_1805482C8(a1, v10, 0);
            v13 = *(_DWORD *)(a1 + 120);
          }
          *(_DWORD *)(a1 + 120) = v13 & 0xFFFFFFBF;
        }
        v6 = 1LL;
        goto LABEL_61;
      default:
        return v6;
    }
    return v16;
  }
  switch ( v8 )
  {
    case 0xFFFFFD3A:
      return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 320LL))(a1, a2);
    case 0xFFFFFD29:
      return 1LL;
    case 0xFFFFFD2A:
      return sub_1805499B0(a1, a2);
    case 0xFFFFFD2B:
      return sub_1805487A8(a1, (__int64)a2);
    case 0xFFFFFD2C:
      return sub_180549B78(a1, a2);
    case 0xFFFFFD31:
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
        return v6;
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 280LL))(
              a1,
              (unsigned int)a2[9],
              *((_QWORD *)a2 + 3),
              (unsigned int)a2[8]) )
        return 1LL;
      goto LABEL_26;
    case 0xFFFFFD32:
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, WCHAR *, __int64))(*(_QWORD *)a1 + 280LL))(
              a1,
              (unsigned int)a2[9],
              pwszSrc,
              260LL) )
      {
        SHUnicodeToAnsi(pwszSrc, *((PSTR *)a2 + 3), a2[8]);
        return 1LL;
      }
LABEL_26:
      *((_QWORD *)a2 + 3) = 0LL;
      return 1LL;
    case 0xFFFFFD37:
      return (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 304LL))(a1, a2);
  }
  return v6;
}

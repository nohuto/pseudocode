/*
 * XREFs of sub_1801C21F0 @ 0x1801C21F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C1ACC @ 0x1801C1ACC (sub_1801C1ACC.c)
 */

HWND __fastcall sub_1801C21F0(__int64 a1, __int64 a2, int *a3)
{
  int v5; // eax
  HWND v6; // rax
  LPARAM v7; // r9
  UINT v8; // edx
  HWND v9; // rax
  HWND *v10; // rdi
  __int64 v11; // rcx
  HWND v12; // rdx
  _BYTE v14[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_1806212F0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v5 = *(_DWORD *)(a1 + 136);
  if ( v5 >= 0 )
  {
    if ( v5 <= 1 )
    {
      v9 = sub_18008B230(
             0,
             L"SysDateTimePick32",
             0LL,
             0x5000002Cu,
             *a3,
             a3[1],
             a3[2] - *a3,
             a3[3] - a3[1],
             *(HWND *)(a1 + 112),
             (HMENU)0x100,
             hInstance,
             0LL);
      *(_QWORD *)(a1 + 120) = v9;
      if ( v9 )
      {
        api_ms_win_shlwapi_ie_l1_1_0_165(v9, 4294967276LL, 512LL);
        SetWindowPos(*(HWND *)(a1 + 120), 0LL, 0, 0, 0, 0, 0x37u);
        v7 = 464LL;
        v8 = 4107;
        goto LABEL_10;
      }
    }
    else if ( v5 == 2 )
    {
      v6 = sub_18008B230(
             0,
             L"SysMonthCal32",
             0LL,
             0x508001D2u,
             *a3,
             a3[1],
             a3[2] - *a3,
             a3[3] - a3[1],
             *(HWND *)(a1 + 112),
             (HMENU)0x100,
             hInstance,
             0LL);
      *(_QWORD *)(a1 + 120) = v6;
      if ( v6 )
      {
        SendMessageW(v6, 0x1004u, 0xFFFFFFFuLL, 0LL);
        SendMessageW(*(HWND *)(a1 + 120), 0x101Eu, 1uLL, 0LL);
        v7 = 0LL;
        v8 = 7;
LABEL_10:
        SendMessageW(*(HWND *)(a1 + 120), v8, 0LL, v7);
      }
    }
  }
  v10 = (HWND *)(a1 + 120);
  v11 = *(_QWORD *)(a1 + 120);
  if ( v11 && !(unsigned int)sub_18008A6C4(v11, (__int64)sub_1801C1E80, 256LL, a1) )
    sub_1800C67B8((HWND *)(a1 + 120));
  v12 = *v10;
  if ( *v10 )
  {
    *(_DWORD *)(a1 + 368) = 1;
    sub_1801C1ACC(a1, v12);
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v11, &stru_180621270, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return *v10;
}

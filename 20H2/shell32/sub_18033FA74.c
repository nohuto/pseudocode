/*
 * XREFs of sub_18033FA74 @ 0x18033FA74
 * Callers:
 *     sub_18033F4D0 @ 0x18033F4D0 (sub_18033F4D0.c)
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 */

__int64 __fastcall sub_18033FA74(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // rax
  void *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  LPVOID lpMem[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620F40, a3, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  if ( (unsigned int)sub_18036AE18(*(_QWORD *)(a1 + 80)) )
  {
    v4 = 0;
    goto LABEL_25;
  }
  v4 = 1;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v5 = sub_18033F79C(*(_QWORD *)(a1 + 80));
  }
  else
  {
    if ( *(_DWORD *)(a1 + 56) <= 1u )
      goto LABEL_9;
    v5 = sub_18033F4DC(*(_QWORD *)(a1 + 80));
  }
  v4 = v5;
LABEL_9:
  if ( v4 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(a1 + 72) )
    {
      *(_DWORD *)(v6 + 1348) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 80) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v6 + 1352) = 0;
    }
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 80) + 1300LL)
      && (*(_DWORD *)(a1 + 56) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)(a1 + 104))) )
    {
      v4 = sub_1800F5B38(hInstance, (LPCWSTR)0x420, *(HWND *)(a1 + 64), (DLGPROC)sub_1803869D0, *(_QWORD *)(a1 + 80));
    }
    if ( v4 && (int)sub_1802B2F0C(*(_QWORD *)(a1 + 80), lpMem) >= 0 )
    {
      v7 = lpMem[0];
      if ( *((_DWORD *)lpMem[0] + 164) || (v8 = *(_QWORD *)(a1 + 80), *(_DWORD *)(v8 + 1296)) )
        sub_18036A530(*(_QWORD *)(a1 + 80));
      else
        sub_18033F3B0(v8, *(_QWORD *)(a1 + 64));
      sub_18001A22C(v7);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180622250, v10, 1u, (PEVENT_DATA_DESCRIPTOR)lpMem);
  return v4;
}

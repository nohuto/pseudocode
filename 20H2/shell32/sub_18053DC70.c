/*
 * XREFs of sub_18053DC70 @ 0x18053DC70
 * Callers:
 *     sub_180531DA0 @ 0x180531DA0 (sub_180531DA0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051A560 @ 0x18051A560 (sub_18051A560.c)
 *     sub_180541F5C @ 0x180541F5C (sub_180541F5C.c)
 *     sub_1805425B4 @ 0x1805425B4 (sub_1805425B4.c)
 */

__int64 __fastcall sub_18053DC70(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = -1;
  if ( !*(_WORD *)(a2 + 18) )
    v3 = *(unsigned __int16 *)(a2 + 16);
  if ( v3 == 1 )
  {
    v8 = 2LL;
    goto LABEL_18;
  }
  if ( v3 == 2 )
  {
    v8 = 1LL;
LABEL_18:
    v6 = a1 - 160;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 160) + 328LL))(a1 - 160, v8, 1LL);
    goto LABEL_19;
  }
  if ( v3 != 4 )
  {
    if ( v3 == 5 )
    {
      sub_180541F5C(a1 - 160);
    }
    else if ( v3 == 6 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = *(void **)(a1 + 48);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
    else if ( *(_QWORD *)(a1 + 144) && v3 >= *(_DWORD *)(a1 + 180) )
    {
      v5 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = (unsigned __int16)(v3 - *(_WORD *)(a1 + 180));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 32LL))(*(_QWORD *)(a1 + 144), a2);
      if ( (*(_DWORD *)(a1 + 208) & 0x40000) != 0 )
        sub_18051A560(a1 + 24, *(HWND *)(a1 + 80));
      *(_QWORD *)(a2 + 16) = v5;
    }
    return 0LL;
  }
  v6 = a1 - 160;
  v7 = sub_1805425B4(a1 - 160, (*(_DWORD *)(a1 + 208) & 1) == 0);
LABEL_19:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
  return 0LL;
}

/*
 * XREFs of sub_1800ABCF0 @ 0x1800ABCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_1800ABE38 @ 0x1800ABE38 (sub_1800ABE38.c)
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053CD2C @ 0x18053CD2C (sub_18053CD2C.c)
 */

__int64 __fastcall sub_1800ABCF0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  int v7; // esi
  int v9; // eax
  HWND v10; // r14
  __int64 v11; // rcx
  int SystemMetrics; // eax
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  LPARAM lParam; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v18[4]; // [rsp+38h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 76) = a2;
  v4 = a1 - 16;
  *(_DWORD *)a4 &= ~0x10u;
  *(_DWORD *)(a4 + 548) = 128;
  v7 = 1;
  if ( (unsigned int)sub_1800ABE38(a1 - 16) && (*(_BYTE *)(a1 + 324) & 1) == 0 && (*(_BYTE *)(a1 + 320) & 1) != 0 )
  {
    *(_QWORD *)(a4 + 12) = 0LL;
LABEL_5:
    *(_QWORD *)(a4 + 4) = 0LL;
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 200) )
    return 0LL;
  v9 = *(_DWORD *)(a1 + 320);
  if ( (v9 & 0x80000) != 0 )
  {
    sub_18053CD2C(v4, 0LL);
    v9 = *(_DWORD *)(a1 + 320);
  }
  if ( (v9 & 0x10000) == 0 )
  {
    v10 = *(HWND *)(*(_QWORD *)(a1 + 200) + 16LL);
    sub_1800ABE80(a1, 1LL);
    if ( SendMessageW(v10, 0x453u, 0LL, (LPARAM)&lParam) )
    {
      *(_DWORD *)(a4 + 32) = HIDWORD(lParam);
      SendMessageW(v10, 0x463u, 0LL, a4 + 28);
    }
    if ( SendMessageW(v10, 0x41Du, 0LL, (LPARAM)v18) )
    {
      *(_DWORD *)(a4 + 4) = v18[2] - v18[0];
      *(_DWORD *)(a4 + 8) = v18[3] - v18[1];
      return 0LL;
    }
    goto LABEL_5;
  }
  *(_QWORD *)(a4 + 12) = 0LL;
  v11 = *(_QWORD *)(a1 + 184);
  lParam = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v11 + 184LL))(v11, &lParam);
    SystemMetrics = GetSystemMetrics(1);
    v13 = HIDWORD(lParam);
    if ( SHIDWORD(lParam) > 3 * SystemMetrics / 4 )
    {
      sub_1800AB8C0(a1 + 24, (HWND)&stru_1805FAF98, 0x10u, 1u, 0LL, 0LL);
      v14 = *(_QWORD *)(a1 + 184);
      lParam = 0LL;
      (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v14 + 184LL))(v14, &lParam);
      v13 = HIDWORD(lParam);
    }
    *(_DWORD *)(a4 + 12) = lParam;
    *(_DWORD *)(a4 + 16) = v13;
  }
  v15 = *(_QWORD *)(a1 + 192);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v15 + 184LL))(v15, &lParam);
    sub_18053CD2C(v4, 1LL);
    if ( !*(_QWORD *)(a1 + 184) || (*(_DWORD *)(a1 + 320) & 0x200000) != 0 )
      v7 = 0;
    v16 = lParam;
    *(_DWORD *)(a4 + 16) += v7 + HIDWORD(lParam);
    *(_DWORD *)(a4 + 12) = v16;
  }
  *(_QWORD *)(a4 + 4) = *(_QWORD *)(a4 + 12);
  return 0LL;
}

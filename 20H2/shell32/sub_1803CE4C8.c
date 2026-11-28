/*
 * XREFs of sub_1803CE4C8 @ 0x1803CE4C8
 * Callers:
 *     sub_1803CC550 @ 0x1803CC550 (sub_1803CC550.c)
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 *     sub_1803CDB40 @ 0x1803CDB40 (sub_1803CDB40.c)
 *     sub_1803CDD00 @ 0x1803CDD00 (sub_1803CDD00.c)
 *     sub_1803CDF9C @ 0x1803CDF9C (sub_1803CDF9C.c)
 *     sub_1803CE0B4 @ 0x1803CE0B4 (sub_1803CE0B4.c)
 *     sub_1803CE2C0 @ 0x1803CE2C0 (sub_1803CE2C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1803CE4C8(__int64 a1, int a2, int a3)
{
  int v4; // r9d
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // ecx
  int result; // eax
  HWND v9; // rcx
  int v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3 & a2 | *(_DWORD *)(a1 + 280) & ~a3;
  v5 = *(_DWORD *)(a1 + 288) == 0;
  *(_DWORD *)(a1 + 280) = v4;
  v10 = v4;
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(v6, *(unsigned int *)(a1 + 284), &v10);
      v4 = v10;
    }
  }
  v7 = *(_DWORD *)(a1 + 284);
  result = v4 & ~v7;
  if ( ((unsigned __int8)v4 & (unsigned __int8)~*(_BYTE *)(a1 + 284) & 8) != 0 )
  {
    result = (unsigned int)SetFocus(*(HWND *)(a1 + 160));
    v7 = *(_DWORD *)(a1 + 284);
    v4 = v10;
  }
  if ( v4 != v7 )
  {
    v9 = *(HWND *)(a1 + 160);
    if ( v9 )
    {
      result = InvalidateRect(v9, 0LL, 1);
      v4 = v10;
    }
  }
  *(_DWORD *)(a1 + 284) = v4;
  return result;
}

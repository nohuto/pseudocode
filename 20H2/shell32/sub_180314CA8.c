/*
 * XREFs of sub_180314CA8 @ 0x180314CA8
 * Callers:
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_18027FEB4 @ 0x18027FEB4 (sub_18027FEB4.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_18030B0CC @ 0x18030B0CC (sub_18030B0CC.c)
 *     sub_180311E84 @ 0x180311E84 (sub_180311E84.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180314CA8(__int64 a1, int a2)
{
  char v4; // r14
  __int64 v5; // rax
  int v6; // edi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  HWND HWND; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 152);
  v6 = 0;
  if ( !v5 )
    v6 = -2147467259;
  v7 = 0LL;
  if ( !v5 )
    goto LABEL_17;
  v8 = *(_QWORD *)(a1 + 152);
  do
  {
    v9 = v8;
    if ( v4 || v6 < 0 )
      break;
    sub_18028D3C8(&v13, (__int64 *)(*(_QWORD *)(a1 + 144) + 8 * v7));
    v10 = v13;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v14);
    if ( v6 >= 0 && v14 == a2 )
    {
      sub_18027FEB4((_QWORD *)(a1 + 144), v7);
      if ( (int)sub_18030B0CC((_QWORD *)a1, v10) >= 0 )
      {
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
        PostMessageW(HWND, 0x8001u, 0LL, 0LL);
      }
      else
      {
        v13 = 0LL;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180634568);
      }
      v4 = 1;
    }
    sub_1800E2310(&v13);
    ++v7;
    v9 = *(_QWORD *)(a1 + 152);
    v8 = v9;
  }
  while ( v7 < v9 );
  if ( !v9 )
  {
LABEL_17:
    sub_180311E84(*(_QWORD *)(a1 + 248));
    *(_DWORD *)(a1 + 220) = 1;
  }
  return (unsigned int)v6;
}

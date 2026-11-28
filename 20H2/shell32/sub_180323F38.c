/*
 * XREFs of sub_180323F38 @ 0x180323F38
 * Callers:
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180213ECC @ 0x180213ECC (sub_180213ECC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180323F38(__int64 a1, __int64 a2, __int64 a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v6; // rbx
  __int64 v7; // r8
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 0LL;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &stru_1805F5500, &v9) >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v6 = SetCursor(CursorW);
    v8 = 0LL;
    if ( (int)sub_180213ECC(a2, 0x4000340u, v7, (__int64)&v8) >= 0
      && (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 144) + 96LL))(
           *(_QWORD *)(a1 + 144),
           v9,
           v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
    SetCursor(v6);
    sub_1800E2310(&v8);
  }
  sub_180005630(&v9);
}

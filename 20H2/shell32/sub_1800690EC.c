/*
 * XREFs of sub_1800690EC @ 0x1800690EC
 * Callers:
 *     sub_180065DEC @ 0x180065DEC (sub_180065DEC.c)
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 *     sub_18006AE98 @ 0x18006AE98 (sub_18006AE98.c)
 *     sub_18006B860 @ 0x18006B860 (sub_18006B860.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_1800AB020 @ 0x1800AB020 (sub_1800AB020.c)
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042E44C @ 0x18042E44C (sub_18042E44C.c)
 *     sub_18042F5C0 @ 0x18042F5C0 (sub_18042F5C0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800690EC(__int64 a1)
{
  unsigned int v2; // esi
  HWND hWnd; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-40h] BYREF
  __int64 v5; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v6[20]; // [rsp+48h] [rbp-30h] BYREF

  if ( *(_QWORD *)(a1 + 880)
    && *(_QWORD *)(a1 + 152)
    && *(_QWORD *)(a1 + 1016)
    && (*(_BYTE *)(a1 + 1000) & 0x20) == 0
    && (*(_DWORD *)(a1 + 856) & 0x100) == 0 )
  {
    sub_18006AA68(a1, 0LL);
    sub_18042F5C0(a1);
    if ( *(_DWORD *)(a1 + 1004) == 4 || (*(_BYTE *)(a1 + 1000) & 1) != 0 || (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
    {
      v5 = 0LL;
      if ( (int)sub_180067158(a1, &v5) >= 0
        && (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v5 + 120LL))(v5, 1LL, v6) >= 0
        && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1016) + 216LL))(
             *(_QWORD *)(a1 + 1016),
             1LL,
             v6,
             &v4) >= 0 )
      {
        v2 = sub_1800B62F8(a1, v4);
        if ( v2 != -1 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 224LL))(*(_QWORD *)(a1 + 880), v2);
          if ( (*(int (__fastcall **)(_QWORD, HWND *))(**(_QWORD **)(a1 + 880) + 520LL))(*(_QWORD *)(a1 + 880), &hWnd) >= 0 )
            sub_18042E44C(hWnd);
        }
      }
      sub_1800E2310(&v5);
    }
    sub_18006AA68(a1, 1LL);
  }
}

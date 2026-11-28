/*
 * XREFs of sub_1804AECB0 @ 0x1804AECB0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_18003FF74 @ 0x18003FF74 (sub_18003FF74.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804DECD0 @ 0x1804DECD0 (sub_1804DECD0.c)
 *     sub_1804E4B58 @ 0x1804E4B58 (sub_1804E4B58.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804AECB0(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r11d
  HWND v9; // rbx
  __int64 v10; // r8
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( sub_180094928(a1) )
  {
    v5 = *(_QWORD *)(a1 + 424);
    *(_DWORD *)(a1 + 688) = 0;
    v6 = 0LL;
    v12 = 0LL;
    v7 = *(_QWORD *)(v5 + 48);
    v8 = 0;
    if ( v7 )
    {
      sub_1804DECD0(v7, a1 + 688, &v12);
      v8 = *(_DWORD *)(a1 + 688);
      v6 = v12;
    }
    v13 = 0LL;
    v4 = sub_1804E4B58(
           *(_QWORD *)(a1 + 136),
           -(int)a1,
           (int)a1 + 72,
           a1 != 0 ? a1 + 72 : 0,
           *(_QWORD *)(a1 + 672),
           (a1 + 72) & -(__int64)(a1 != 0),
           v8,
           v6,
           (__int64)&v13);
    if ( v4 >= 0 )
    {
      sub_18003FF74(*(_QWORD *)(a1 + 424) + 48LL, 1, 0);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 0LL, 0LL);
      if ( v4 < 0
        || (v9 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13),
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 672) + 40LL))(
              *(_QWORD *)(a1 + 672),
              v9,
              *(_QWORD *)(a1 + 240)),
            ShowWindow(v9, 8),
            LOBYTE(v10) = -1,
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 48LL))(
                   v13,
                   0LL,
                   v10,
                   a2),
            v4 < 0) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      }
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v4;
}

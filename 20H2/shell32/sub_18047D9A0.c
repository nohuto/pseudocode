/*
 * XREFs of sub_18047D9A0 @ 0x18047D9A0
 * Callers:
 *     sub_18047D480 @ 0x18047D480 (sub_18047D480.c)
 *     sub_18047E1FC @ 0x18047E1FC (sub_18047E1FC.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802029D4 @ 0x1802029D4 (sub_1802029D4.c)
 *     sub_18047D764 @ 0x18047D764 (sub_18047D764.c)
 *     sub_18050DDD4 @ 0x18050DDD4 (sub_18050DDD4.c)
 */

__int64 __fastcall sub_18047D9A0(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  void *v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-49h]
  __int64 v12; // [rsp+48h] [rbp-41h]
  tagRECT si128; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v14[8]; // [rsp+60h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp+17h] BYREF

  *(_DWORD *)(a1 + 72) = 0;
  v1 = (_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
      if ( !(_DWORD)v5 )
      {
        v5 = (unsigned int)sub_18047D764(a1);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
      }
    }
    else
    {
      GetWindowRect(*(HWND *)(a1 + 40), &Rect);
      si128 = (tagRECT)_mm_load_si128((const __m128i *)&xmmword_180654F80);
      sub_18050DDD4(&Rect, &si128);
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(*(_QWORD *)(a1 + 56));
      if ( !(_DWORD)v5 )
      {
        LODWORD(v5) = sub_1802029D4(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        (IID *)&stru_180627A88,
                        (LPVOID *)(a1 + 64));
        if ( (int)v5 >= 0 )
        {
          LODWORD(v11) = si128.right - si128.left;
          v12 = *(_QWORD *)&si128.left;
          HIDWORD(v11) = si128.bottom - si128.top;
          v7 = (void *)sub_18002B5B4((__int64)hInstance, 34144LL, *(_QWORD *)(a1 + 80));
          memset(v14, 0, sizeof(v14));
          v8 = *(_QWORD *)(a1 + 64);
          v9 = *(_QWORD *)(a1 + 40);
          LODWORD(v14[1]) = 2;
          v14[3] = v7;
          LODWORD(v14[7]) = 118;
          v5 = (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 v14,
                 v12,
                 v11,
                 *(_QWORD *)(a1 + 80),
                 (a1 + 8) & -(__int64)(a1 != 0));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
          LocalFree(v7);
        }
      }
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180621AF0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)&Rect);
  }
  else
  {
    LODWORD(v5) = -2147467259;
  }
  return (unsigned int)v5;
}

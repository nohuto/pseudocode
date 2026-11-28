/*
 * XREFs of sub_180431390 @ 0x180431390
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180067158 @ 0x180067158 (sub_180067158.c)
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_1800C25A4 @ 0x1800C25A4 (sub_1800C25A4.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180431390(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 1;
  if ( sub_18006AB78(a1) && (*(_BYTE *)(v5 + 1000) & 4) != 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 880) + 416LL))(*(_QWORD *)(v5 + 880), 5LL);
  punk = 0LL;
  if ( (int)sub_180067704(a1, *(_DWORD *)(a2 + 28), &punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 880) + 432LL))(*(_QWORD *)(a1 + 880), &v9) >= 0 )
  {
    v11 = 0LL;
    if ( (int)sub_180067158(a1, &v11) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)v11 + 96LL))(v11, punk, v9) >= 0 )
    {
      v4 = 0;
      v6 = *(_QWORD *)(a1 + 864);
      v7 = sub_1800C25A4(a1);
      IUnknown_Set((IUnknown **)(v6 + 48), punk);
      *(_DWORD *)(v6 + 56) = v7;
    }
    sub_1800E2310(&v11);
  }
  sub_1800E2310((__int64 *)&punk);
  return v4;
}

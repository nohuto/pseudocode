/*
 * XREFs of sub_180006824 @ 0x180006824
 * Callers:
 *     sub_180006740 @ 0x180006740 (sub_180006740.c)
 *     sub_1802CEE34 @ 0x1802CEE34 (sub_1802CEE34.c)
 * Callees:
 *     sub_180006A60 @ 0x180006A60 (sub_180006A60.c)
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180006B10 @ 0x180006B10 (sub_180006B10.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL __fastcall sub_180006824(__int64 a1)
{
  __int64 v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rcx

  *(_QWORD *)a1 = off_18058A908;
  *(_QWORD *)(a1 + 8) = off_18058A8C0;
  *(_QWORD *)(a1 + 16) = off_18058A880;
  *(_QWORD *)(a1 + 24) = off_18058A860;
  *(_QWORD *)(a1 + 32) = off_18058A858;
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    sub_180006B10(*(LPVOID *)(a1 + 72));
  }
  v3 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 104);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  v4 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v4 )
  {
    (**v4)(v4, 1LL);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  LocalFree(*(HLOCAL *)(a1 + 168));
  sub_180006ADC(a1 + 192);
  v5 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  sub_180071A98(a1 + 176);
  sub_180006A60(a1 + 56);
  *(_QWORD *)(a1 + 32) = &off_18058A810;
  return LocalFree(*(HLOCAL *)(a1 + 48));
}

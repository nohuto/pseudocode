/*
 * XREFs of sub_18047C910 @ 0x18047C910
 * Callers:
 *     sub_18047C2F8 @ 0x18047C2F8 (sub_18047C2F8.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047C9B0 @ 0x18047C9B0 (sub_18047C9B0.c)
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 *     sub_18047E07C @ 0x18047E07C (sub_18047E07C.c)
 */

__int64 __fastcall sub_18047C910(__int64 a1)
{
  __int64 v2; // rcx
  LPVOID *v3; // rcx
  __int64 v4; // rcx

  sub_1800C67B8((HWND *)(a1 + 24));
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    sub_1800A41B8(v2, (__int64)sub_18047E7B0, 0LL);
  sub_18047D720(a1 + 88);
  sub_18047D720(a1 + 120);
  v3 = *(LPVOID **)(a1 + 200);
  if ( v3 )
  {
    sub_180069B90(v3);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  sub_18047C9B0(a1 + 176);
  sub_18047E07C(a1);
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}

/*
 * XREFs of sub_18032B71C @ 0x18032B71C
 * Callers:
 *     sub_18032B9A0 @ 0x18032B9A0 (sub_18032B9A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18032D444 @ 0x18032D444 (sub_18032D444.c)
 *     sub_18032D6E0 @ 0x18032D6E0 (sub_18032D6E0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18032B71C(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a1 = &off_1805BC368;
  v2 = sub_18032D444();
  if ( v2 < 0 )
    sub_1801E13B8(
      (int)retaddr,
      94,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v2);
  sub_18001D3AC((__int64 *)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
    sub_18032D6E0(v4, v3);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(void **)(a1 + 16);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
}

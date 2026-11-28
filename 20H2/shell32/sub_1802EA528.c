/*
 * XREFs of sub_1802EA528 @ 0x1802EA528
 * Callers:
 *     sub_1802EA6A0 @ 0x1802EA6A0 (sub_1802EA6A0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EA528(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = off_1805B7F00;
  *(_QWORD *)(a1 + 16) = off_1805B7F30;
  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &unk_180632C18, -1LL, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}

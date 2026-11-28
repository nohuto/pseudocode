/*
 * XREFs of sub_1803DB254 @ 0x1803DB254
 * Callers:
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DB254(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = *a3;
  v9 = *a4;
  *(_QWORD *)(a1 + 8) = *a4;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)(a1 + 16) = *a5;
  sub_180021C14((__int64 *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *a6;
  sub_180021C14((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a7;
  sub_180021C14((__int64 *)(a1 + 32));
  v10 = *a8;
  *(_QWORD *)(a1 + 40) = *a8;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  return a1;
}

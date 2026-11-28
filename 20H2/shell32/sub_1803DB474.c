/*
 * XREFs of sub_1803DB474 @ 0x1803DB474
 * Callers:
 *     sub_1803D984C @ 0x1803D984C (sub_1803D984C.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DB524 @ 0x1803DB524 (sub_1803DB524.c)
 */

__int64 __fastcall sub_1803DB474(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_1803DB524(a1);
  *(_QWORD *)a1 = &off_1805C2378;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180021C14((__int64 *)(a1 + 32));
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}

/*
 * XREFs of sub_1803EF3EC @ 0x1803EF3EC
 * Callers:
 *     sub_1803EC320 @ 0x1803EC320 (sub_1803EC320.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EF3EC(__int64 a1, HWND a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    *(_DWORD *)(a1 + 120) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}

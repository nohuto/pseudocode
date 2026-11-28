/*
 * XREFs of sub_18045A390 @ 0x18045A390
 * Callers:
 *     sub_180131800 @ 0x180131800 (sub_180131800.c)
 *     sub_1802CB2D4 @ 0x1802CB2D4 (sub_1802CB2D4.c)
 *     SHELL32_CLibraryDropTarget_CreateInstance_0 @ 0x1804FC1D4 (SHELL32_CLibraryDropTarget_CreateInstance_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045A390(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 40LL))(a1 + 8, 1LL);
  return v1;
}

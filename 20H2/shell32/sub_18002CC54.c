/*
 * XREFs of sub_18002CC54 @ 0x18002CC54
 * Callers:
 *     sub_18002C6BC @ 0x18002C6BC (sub_18002C6BC.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002CC54(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 368) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 360));
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 392) = 0;
  v3 = *(void **)(a1 + 352);
  if ( v3 )
  {
    sub_1800A7830(v3);
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  return sub_18002CCE4(a1 + 344, 0LL);
}

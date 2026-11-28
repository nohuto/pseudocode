/*
 * XREFs of sub_1803C7788 @ 0x1803C7788
 * Callers:
 *     sub_1803C6350 @ 0x1803C6350 (sub_1803C6350.c)
 *     sub_1803C6690 @ 0x1803C6690 (sub_1803C6690.c)
 * Callees:
 *     sub_18010D0D4 @ 0x18010D0D4 (sub_18010D0D4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C7788(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v2)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rcx

  v2 = (__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 80);
  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 80);
  if ( v4 )
    return (**v4)(v4, &stru_1805F5500, a2);
  STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 72), &stru_1805F5500, v2);
  v4 = *v2;
  if ( *v2 )
    return (**v4)(v4, &stru_1805F5500, a2);
  else
    return sub_18010D0D4(*(IUnknown **)(a1 + 8), a2);
}

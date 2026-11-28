/*
 * XREFs of sub_1803C8EA0 @ 0x1803C8EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CAA90 @ 0x1803CAA90 (sub_1803CAA90.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803C8EA0(_QWORD **a1, __int64 a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 result; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
  if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
    v6 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
  if ( !v6 )
    return sub_1803CAA90(a1, a3, a4);
  result = sub_1803CBB48(a1, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, IID *, void **))(*a1[20] + 64LL))(a1[20], a2, a3, a4);
  return result;
}

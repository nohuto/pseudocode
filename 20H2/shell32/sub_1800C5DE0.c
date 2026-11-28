/*
 * XREFs of sub_1800C5DE0 @ 0x1800C5DE0
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     sub_1801F9B74 @ 0x1801F9B74 (sub_1801F9B74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C5DE0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  unsigned int ItemArrayFromObjectArray; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (**a2)(a2, &unk_1805FC838, &v11) >= 0 )
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 *(_QWORD *)(a1 + 536),
                                 a3,
                                 a4);
  else
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*(_QWORD *)(a1 + 536), a2, a3, a4);
  v9 = ItemArrayFromObjectArray;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}

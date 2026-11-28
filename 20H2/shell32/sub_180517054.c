/*
 * XREFs of sub_180517054 @ 0x180517054
 * Callers:
 *     sub_1805171C0 @ 0x1805171C0 (sub_1805171C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180517054(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (**a1)(a1, &stru_1805FEB68, &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, 4LL, 4LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}

/*
 * XREFs of sub_18006B4A0 @ 0x18006B4A0
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006B4A0(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 768LL))(*(_QWORD *)(a1 + 880), 0LL);
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 880) + 872LL))(*(_QWORD *)(a1 + 880));
    v3 = *(void **)(a1 + 176);
    if ( v3 )
    {
      result = sub_1800A75B0(v3);
      *(_QWORD *)(a1 + 176) = 0LL;
    }
    *(_DWORD *)(a1 + 856) &= ~0x200u;
  }
  return result;
}

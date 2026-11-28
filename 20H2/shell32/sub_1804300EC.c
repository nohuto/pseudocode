/*
 * XREFs of sub_1804300EC @ 0x1804300EC
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180431160 @ 0x180431160 (sub_180431160.c)
 */

__int64 __fastcall sub_1804300EC(__int64 a1)
{
  int v1; // eax
  bool v3; // zf
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 856);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 880) == 0LL;
    *(_DWORD *)(a1 + 856) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 840), 4294967280LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 880) + 768LL))(*(_QWORD *)(a1 + 880), 1LL);
    }
  }
  sub_1800DE7B0((__int64 *)(a1 + 1088));
  result = sub_180431160(a1);
  if ( (_DWORD)result )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 904))(
             *(_QWORD *)(a1 + 904),
             &unk_180644258,
             a1 + 1088);
  return result;
}

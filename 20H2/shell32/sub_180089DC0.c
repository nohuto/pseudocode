/*
 * XREFs of sub_180089DC0 @ 0x180089DC0
 * Callers:
 *     sub_180089B98 @ 0x180089B98 (sub_180089B98.c)
 * Callees:
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180089DC0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // rcx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)sub_1800757A0() )
  {
    v7 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 1432);
    if ( !v7 )
      return v4;
    return (unsigned int)(**v7)(v7, &unk_1805F5A50, a2);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 1304) + 264LL))(
                           *(_QWORD *)(a1 + 1304),
                           &unk_1805F5A50,
                           a2);
  }
}

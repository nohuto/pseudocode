/*
 * XREFs of sub_18048A940 @ 0x18048A940
 * Callers:
 *     sub_1804888A0 @ 0x1804888A0 (sub_1804888A0.c)
 *     sub_18053FA60 @ 0x18053FA60 (sub_18053FA60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048A9CC @ 0x18048A9CC (sub_18048A9CC.c)
 */

__int64 __fastcall sub_18048A940(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // eax
  bool v5; // cf
  bool v6; // zf

  v3 = 0;
  if ( !a3 )
    return v3;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 != 1 )
    {
      if ( *(_DWORD *)a3 == 3 )
        return (unsigned int)sub_18048A9CC(a1, a2, a3, 0LL);
      return v3;
    }
    v4 = *(_DWORD *)(a2 + 8);
    v5 = *(_DWORD *)(a1 + 8) < v4;
    v6 = *(_DWORD *)(a1 + 8) == v4;
  }
  else
  {
    if ( *(_QWORD *)a1 && *(_QWORD *)a2 )
      return (unsigned int)(*(__int16 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a3 + 8) + 56LL))(
                             *(_QWORD *)(a3 + 8),
                             *(_QWORD *)(a3 + 32),
                             *(_QWORD *)a1,
                             *(_QWORD *)a2);
    v5 = *(_QWORD *)a1 < *(_QWORD *)a2;
    v6 = *(_QWORD *)a1 == *(_QWORD *)a2;
  }
  if ( !v6 )
    return v5 ? -1 : 1;
  return v3;
}

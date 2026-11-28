/*
 * XREFs of sub_1802A6080 @ 0x1802A6080
 * Callers:
 *     sub_1802A61C0 @ 0x1802A61C0 (sub_1802A61C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 */

__int64 __fastcall sub_1802A6080(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  int v4; // r9d
  __int64 v5; // rcx
  __int64 v7; // r9

  v2 = 0;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v3 = *(_DWORD *)(a1 + 176);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return (unsigned int)-2147467259;
        v5 = a1 + 16;
      }
      else
      {
        v5 = a1 + 88;
      }
      return (unsigned int)sub_1802A5FE0(v5, a2);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 184);
      if ( v7 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 72LL))(*(_QWORD *)(a1 + 184));
      else
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 168) + 120LL))(
                               *(_QWORD *)(a1 + 168),
                               a2,
                               1LL);
    }
  }
  return v2;
}

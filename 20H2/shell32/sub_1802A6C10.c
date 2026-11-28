/*
 * XREFs of sub_1802A6C10 @ 0x1802A6C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A6C80 @ 0x1802A6C80 (sub_1802A6C80.c)
 */

__int64 __fastcall sub_1802A6C10(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v3; // r8d
  int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = 0;
  *a2 = 0;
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
    return (unsigned int)sub_1802A6C80(v5);
  }
  v6 = *(_QWORD *)(a1 + 184);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6);
  else
    return 1;
  return v2;
}

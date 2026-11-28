/*
 * XREFs of sub_1802A7090 @ 0x1802A7090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7040 @ 0x1802A7040 (sub_1802A7040.c)
 */

__int64 __fastcall sub_1802A7090(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // r8d
  int v4; // r8d
  __int64 v5; // rcx
  __int64 v7; // r8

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
      return (unsigned int)sub_1802A7040(v5, a2);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 184);
      if ( !v7 )
      {
        *(_QWORD *)(a1 + 184) = a2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        return v2;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 56LL))(*(_QWORD *)(a1 + 184));
    }
  }
  return v2;
}

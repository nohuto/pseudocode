/*
 * XREFs of sub_1801F1890 @ 0x1801F1890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F1890(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx

  v4 = -2147467259;
  if ( !a2 )
  {
    if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 1032), a3) )
    {
      v5 = *(_QWORD *)(a1 + 1208);
      v4 = 0;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 320LL))(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}

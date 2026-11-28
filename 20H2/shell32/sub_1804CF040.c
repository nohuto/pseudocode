/*
 * XREFs of sub_1804CF040 @ 0x1804CF040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CF040(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = 0;
  if ( a2 )
  {
    v4 = a1 - 168;
    if ( !a1 )
      v4 = 96LL;
    *a2 = *(_QWORD *)v4;
    v5 = *(_QWORD *)v4;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v2;
}

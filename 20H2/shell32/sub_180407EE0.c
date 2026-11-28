/*
 * XREFs of sub_180407EE0 @ 0x180407EE0
 * Callers:
 *     sub_180406EC0 @ 0x180406EC0 (sub_180406EC0.c)
 *     sub_180407174 @ 0x180407174 (sub_180407174.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180407EE0(_DWORD *a1, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( a1[38] )
  {
    if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 88LL))(a1) )
    {
      v5 = a1[36];
      if ( (v5 & 4) == 0 )
        return (a2 & 6) != 0 && (v5 & 2) == 0;
    }
  }
  return v2;
}

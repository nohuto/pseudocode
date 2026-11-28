/*
 * XREFs of sub_1803519A0 @ 0x1803519A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803519A0(__int64 a1, _WORD *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 576LL))(a1) )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v3;
}

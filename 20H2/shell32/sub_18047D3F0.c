/*
 * XREFs of sub_18047D3F0 @ 0x18047D3F0
 * Callers:
 *     sub_18047D580 @ 0x18047D580 (sub_18047D580.c)
 *     sub_18047D5FC @ 0x18047D5FC (sub_18047D5FC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047D3F0(__int64 a1)
{
  __int64 v1; // rdi
  signed int v3; // ebx

  v1 = a1 + 32;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 8LL))(a1 + 32);
  if ( (unsigned int)SHCORE_162(sub_18047E960, a1, 0LL, 0LL, 0LL, 0LL, 24) )
  {
    return 0;
  }
  else
  {
    v3 = sub_180036360();
    if ( v3 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)v3;
}

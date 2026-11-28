/*
 * XREFs of sub_1800BB940 @ 0x1800BB940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BB940(__int64 a1)
{
  unsigned int v1; // eax
  _DWORD *v2; // r10
  int v3; // edi
  unsigned int v4; // ebx
  bool v5; // zf

  v1 = sub_18011D860(a1 + 12);
  v3 = v2[5];
  v4 = v1;
  if ( v1 )
  {
    if ( (v3 & 6) != 0 )
      return v4;
    v5 = v1 == 1;
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v2 + 40LL))(v2, 1LL);
    v5 = (v3 & 5) == 5;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  return v4;
}

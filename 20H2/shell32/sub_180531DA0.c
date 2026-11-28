/*
 * XREFs of sub_180531DA0 @ 0x180531DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180531DA0(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // r8d
  __int64 v6; // rdx

  v2 = -1;
  if ( !*(_WORD *)(a2 + 18) )
    v2 = *(unsigned __int16 *)(a2 + 16);
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return sub_18053DC70(a1, a2);
    v6 = 1LL;
  }
  else
  {
    v6 = 2LL;
  }
  if ( (_DWORD)v6 != ((*(_DWORD *)(a1 + 208) >> 27) & 3)
    && (*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 160) + 328LL))(a1 - 160, v6, 1LL) )
  {
    sub_1800AC704(a1 - 264);
  }
  return sub_18053DC70(a1, a2);
}

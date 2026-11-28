/*
 * XREFs of sub_1804D2B20 @ 0x1804D2B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031BAEC @ 0x18031BAEC (sub_18031BAEC.c)
 */

__int64 __fastcall sub_1804D2B20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !sub_18004E450(a2, dword_180602E88) && !sub_18031BAEC(v4) )
    return 2147500034LL;
  *v5 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}

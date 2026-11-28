/*
 * XREFs of sub_18000A5A8 @ 0x18000A5A8
 * Callers:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_180225D74 @ 0x180225D74 (sub_180225D74.c)
 *     sub_1803DDB60 @ 0x1803DDB60 (sub_1803DDB60.c)
 *     sub_180443860 @ 0x180443860 (sub_180443860.c)
 *     sub_1804621E8 @ 0x1804621E8 (sub_1804621E8.c)
 *     sub_18049FDD8 @ 0x18049FDD8 (sub_18049FDD8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000A5A8(_QWORD *a1, __int128 *a2, LONG *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      if ( pvar.vt == 19 )
        *a3 = pvar.lVal;
      else
        v4 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}

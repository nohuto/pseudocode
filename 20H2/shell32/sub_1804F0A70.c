/*
 * XREFs of sub_1804F0A70 @ 0x1804F0A70
 * Callers:
 *     sub_1804F0AF0 @ 0x1804F0AF0 (sub_1804F0AF0.c)
 *     sub_1804F3880 @ 0x1804F3880 (sub_1804F3880.c)
 *     sub_1804FA6B0 @ 0x1804FA6B0 (sub_1804FA6B0.c)
 *     sub_1804FAA00 @ 0x1804FAA00 (sub_1804FAA00.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F0A70(__int64 a1, __int64 a2, _QWORD *a3)
{
  void **v3; // rbx
  __int64 (__fastcall ***v6)(void *, __int64, _QWORD *); // rcx
  const ITEMIDLIST *v8; // rcx

  *a3 = 0LL;
  v3 = (void **)(a1 + 40);
  v6 = *(__int64 (__fastcall ****)(void *, __int64, _QWORD *))(a1 + 40);
  if ( v6 )
    return (**v6)(v6, a2, a3);
  v8 = *(const ITEMIDLIST **)(a1 + 48);
  if ( v8
    && (SHCreateItemFromIDList(v8, &stru_1805F46A0, v3),
        (v6 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))*v3) != 0LL) )
  {
    return (**v6)(v6, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}

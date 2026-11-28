/*
 * XREFs of sub_1805399B0 @ 0x1805399B0
 * Callers:
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180542950 @ 0x180542950 (sub_180542950.c)
 */

__int64 __fastcall sub_1805399B0(__int64 a1, unsigned int a2)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  IUnknown *v7; // rcx

  if ( (*(_BYTE *)(a1 + 288) & 0x10) != 0 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 136LL))(v5);
  v6 = *(_QWORD *)(a1 + 192);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 136LL))(v6);
  v7 = *(IUnknown **)(a1 + 296);
  if ( v7 )
  {
    *(_DWORD *)(a1 + 320) &= ~0x10u;
    IUnknown_SetSite(v7, 0LL);
    sub_1800DE7B0((__int64 *)(a1 + 296));
  }
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 320) |= 0x40000u;
  return sub_180542950(a1, a2);
}

/*
 * XREFs of sub_180478B14 @ 0x180478B14
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802465A4 @ 0x1802465A4 (sub_1802465A4.c)
 */

__int64 __fastcall sub_180478B14(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // esi

  *(_DWORD *)(a1 + 24) = 0;
  ppv = (LPVOID *)(a1 + 8);
  sub_1800DE7B0((__int64 *)(a1 + 8));
  Instance = CoCreateInstance(&stru_180601F00, 0LL, 3u, &stru_1805F6628, ppv);
  if ( Instance >= 0 )
  {
    sub_1802465A4((int (__fastcall ***)(_QWORD, void *, __int64 *))*ppv, 0x800000, 0x800000);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*ppv + 40LL))(*ppv, *(_QWORD *)a1);
    if ( Instance < 0 )
    {
      *(_DWORD *)(a1 + 24) = 0;
      sub_1800DE7B0((__int64 *)ppv);
    }
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of sub_180343E8C @ 0x180343E8C
 * Callers:
 *     sub_180341C00 @ 0x180341C00 (sub_180341C00.c)
 *     sub_1803420C0 @ 0x1803420C0 (sub_1803420C0.c)
 *     sub_1803425F8 @ 0x1803425F8 (sub_1803425F8.c)
 *     sub_1803439C0 @ 0x1803439C0 (sub_1803439C0.c)
 *     sub_180343F90 @ 0x180343F90 (sub_180343F90.c)
 *     sub_180344D1C @ 0x180344D1C (sub_180344D1C.c)
 *     sub_180345124 @ 0x180345124 (sub_180345124.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_180343E8C(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  v3 = (void **)(a1 + 192);
  if ( *(_QWORD *)(a1 + 192) )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  result = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 184), &stru_1805F46A0, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  return result;
}

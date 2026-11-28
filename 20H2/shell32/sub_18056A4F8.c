/*
 * XREFs of sub_18056A4F8 @ 0x18056A4F8
 * Callers:
 *     sub_180568E60 @ 0x180568E60 (sub_180568E60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056A478 @ 0x18056A478 (sub_18056A478.c)
 */

char __fastcall sub_18056A4F8(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v1; // bl
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (**a1)(a1, &stru_1805F4700, &v4) < 0 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v4 + 136LL))(v4, &xmmword_1806107F8, &pv) >= 0 )
  {
    v1 = sub_18056A478((LPCWCH)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v1;
}

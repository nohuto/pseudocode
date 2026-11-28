/*
 * XREFs of sub_180339518 @ 0x180339518
 * Callers:
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 *     sub_180338230 @ 0x180338230 (sub_180338230.c)
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805182F0 @ 0x1805182F0 (sub_1805182F0.c)
 */

__int64 __fastcall sub_180339518(__int64 a1)
{
  __int64 *v1; // rsi
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v1 = (__int64 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64)
    || (v3 = STORAGE_SHCreateShellItemArrayFromDataObject(*(_QWORD *)(a1 + 48), &stru_1805F5500, v1), v3 >= 0) )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v1 + 56LL))(*v1, a1 + 72);
    v3 = sub_18001D04C(*v1, 0LL, (__int64)&stru_1805F4700, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
             v6,
             64LL,
             &stru_1805F4710,
             &v5);
      if ( v3 >= 0 )
      {
        sub_1805182F0(v5, &unk_18064F620, a1 + 100);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}

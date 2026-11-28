/*
 * XREFs of sub_1801F4B20 @ 0x1801F4B20
 * Callers:
 *     sub_1801F58CC @ 0x1801F58CC (sub_1801F58CC.c)
 *     sub_1801FB33C @ 0x1801FB33C (sub_1801FB33C.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024EAB0 @ 0x18024EAB0 (sub_18024EAB0.c)
 */

__int64 __fastcall sub_1801F4B20(__int64 a1, __int64 a2)
{
  int CachedImageIndexW; // eax
  int v5; // r9d
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  v6 = sub_18024EAB0(*(_QWORD *)(a1 + 624), *(_QWORD *)(a1 + 720), CachedImageIndexW, v5, (__int64)&v8);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}

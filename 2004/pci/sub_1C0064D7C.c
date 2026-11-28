/*
 * XREFs of sub_1C0064D7C @ 0x1C0064D7C
 * Callers:
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001F160 @ 0x1C001F160 (sub_1C001F160.c)
 *     sub_1C0064B6C @ 0x1C0064B6C (sub_1C0064B6C.c)
 *     sub_1C0064D1C @ 0x1C0064D1C (sub_1C0064D1C.c)
 *     sub_1C006503C @ 0x1C006503C (sub_1C006503C.c)
 *     sub_1C0065428 @ 0x1C0065428 (sub_1C0065428.c)
 *     sub_1C006552C @ 0x1C006552C (sub_1C006552C.c)
 */

__int64 __fastcall sub_1C0064D7C(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v11[3]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v12; // [rsp+68h] [rbp-30h]

  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  sub_1C0064D1C(1, (__int64)v11);
  LOBYTE(v6) = 1;
  v7 = a2;
  sub_1C006503C(v11, a2, a3, v6);
  v8 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v10);
    if ( sub_1C001F160(v10, v7, a3) )
    {
      sub_1C0065428(a1, v11, 0LL);
      sub_1C006552C(*(_QWORD *)(a1 + 8));
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return sub_1C0064B6C(v11);
}

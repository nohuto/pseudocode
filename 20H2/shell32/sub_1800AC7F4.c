/*
 * XREFs of sub_1800AC7F4 @ 0x1800AC7F4
 * Callers:
 *     sub_1800AB6A0 @ 0x1800AB6A0 (sub_1800AB6A0.c)
 *     sub_1800ABBD0 @ 0x1800ABBD0 (sub_1800ABBD0.c)
 *     sub_1800ABE80 @ 0x1800ABE80 (sub_1800ABE80.c)
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800AC78C @ 0x1800AC78C (sub_1800AC78C.c)
 *     sub_1800B9AD0 @ 0x1800B9AD0 (sub_1800B9AD0.c)
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 *     sub_18053A7C0 @ 0x18053A7C0 (sub_18053A7C0.c)
 *     sub_18053C748 @ 0x18053C748 (sub_18053C748.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AC7F4(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD v12[10]; // [rsp+30h] [rbp-39h] BYREF

  v4 = *(_QWORD *)(a1 + 288);
  if ( !v4 )
    return 1LL;
  memset(v12, 0, sizeof(v12));
  v9 = *(_QWORD *)(a1 + 208);
  v12[5] = a1 + 112;
  HIDWORD(v12[3]) = *(_DWORD *)(a1 + 240);
  LODWORD(v12[4]) = *(_DWORD *)(a1 + 244);
  v12[2] = *(_QWORD *)(a1 + 72);
  v12[1] = *(_QWORD *)(a1 + 248);
  v12[9] = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *, const IID *, _QWORD *))(*(_QWORD *)v9 + 208LL))(
      v9,
      &v12[6],
      &stru_1805F47A8,
      &v12[8]);
    v4 = *(_QWORD *)(a1 + 288);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 24LL))(
          v4,
          v12,
          a2,
          a3,
          a4);
  CoTaskMemFree((LPVOID)v12[6]);
  if ( v12[8] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[8] + 16LL))(v12[8]);
  return v10;
}

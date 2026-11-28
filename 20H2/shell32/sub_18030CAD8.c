/*
 * XREFs of sub_18030CAD8 @ 0x18030CAD8
 * Callers:
 *     sub_180303E50 @ 0x180303E50 (sub_180303E50.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180304998 @ 0x180304998 (sub_180304998.c)
 *     sub_180319B68 @ 0x180319B68 (sub_180319B68.c)
 *     sub_180319C28 @ 0x180319C28 (sub_180319C28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18030CAD8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, __int64); // rdi
  int v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180605E30, &v16) < 0 )
  {
    v17 = 0LL;
    v10 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180605E40, &v17);
    if ( v10 >= 0 )
    {
      v10 = sub_180304998(a1 + 424, 0LL, 0LL, 0LL, &v15, 0LL, 0LL);
      if ( v10 >= 0 )
      {
        v10 = sub_180319C28(
                *(_QWORD *)(*(_QWORD *)(a1 + 152) + 208LL),
                v15,
                *(_DWORD *)(a1 + 144),
                v17,
                *(_QWORD *)(a1 + 88),
                *(_QWORD *)(*(_QWORD *)(a1 + 152) + 208LL),
                v14);
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1802019B4(v11, &stru_180621BA0, *(unsigned int *)(a1 + 96));
      }
    }
    sub_1800E2310(&v17);
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 64LL))(v16, a1 + 408);
    v10 = sub_180319B68(v6, v16, v7, v8, (__int64)a3);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v9, &stru_180622EE0, *(unsigned int *)(a1 + 96));
  }
  if ( v10 >= 0 )
  {
    v12 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL);
    CoTaskMemFree(*(LPVOID *)(a1 + 384));
    v12(a2, a1 + 384);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v10;
}

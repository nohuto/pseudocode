/*
 * XREFs of sub_1804C10B8 @ 0x1804C10B8
 * Callers:
 *     sub_1804BFBC0 @ 0x1804BFBC0 (sub_1804BFBC0.c)
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021D1F0 @ 0x18021D1F0 (sub_18021D1F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C10B8(LPCITEMIDLIST pidl, __int64 a2, unsigned __int8 a3, __int64 *a4, __int64 a5)
{
  int v6; // ebp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  IUnknown *v16; // [rsp+40h] [rbp-48h] BYREF
  void *v17; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v17 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &v17);
  if ( v9 < 0 )
    goto LABEL_6;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, IUnknown **))(*(_QWORD *)v17 + 64LL))(
         v17,
         a2,
         &stru_1805F6698,
         &v16);
  if ( v9 >= 0 )
  {
    v9 = sub_18021D1F0(v16, a4, 4 * v6 + 5, v12, (v6 ^ 1u) + 1, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1u, pidl);
  }
  sub_1800E2310((__int64 *)&v16);
  if ( v9 < 0 )
  {
LABEL_6:
    if ( v9 != -2147023673 && v9 != -2144927744 )
      goto LABEL_8;
  }
  if ( v9 == 1 )
  {
LABEL_8:
    IUnknown_EnableModeless(a5, 0LL, v10, v11);
    ShellMessageBoxWrapW(hInstance, a2, 30308LL, 30309LL, 48);
    IUnknown_EnableModeless(a5, 1LL, v13, v14);
  }
  sub_1800E2310((__int64 *)&v17);
  return (unsigned int)v9;
}

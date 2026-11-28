/*
 * XREFs of sub_1803B6640 @ 0x1803B6640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA870 @ 0x1801CA870 (sub_1801CA870.c)
 *     sub_1803B6D00 @ 0x1803B6D00 (sub_1803B6D00.c)
 *     sub_1803B7218 @ 0x1803B7218 (sub_1803B7218.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803B6640(__int64 a1, IShellFolder *a2, unsigned __int16 *a3)
{
  int v6; // r9d
  __int64 v7; // r8
  __int64 *v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  ++*(_DWORD *)(a1 + 52);
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    pv = 0LL;
    if ( (unsigned int)sub_1800A9940(a2, a3, (__int64)a3, 0x80000) != 0x80000 )
    {
      sub_180058D2C(&pv, 0LL);
      if ( (int)sub_1800E2EEC(a2, a3, 1u, &pv) >= 0 )
        sub_1803B6D00(a1 - 24, a1 + 66, a1 + 188, v6, (LPCWSTR)pv, *(_DWORD *)(a1 + 52));
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( ((__int64 (__fastcall *)(IShellFolder *, const IID *, __int64 **))a2->lpVtbl->QueryInterface)(
         a2,
         &stru_1805F4748,
         &v9) >= 0 )
  {
    if ( (int)sub_1801CA870(v9, (__int64)a3, v7, (ULONGLONG *)&pv) >= 0 )
      *(_QWORD *)(a1 + 40) += pv;
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  }
  return sub_1803B7218(a1 - 24);
}

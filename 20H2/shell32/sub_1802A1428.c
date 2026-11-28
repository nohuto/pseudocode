/*
 * XREFs of sub_1802A1428 @ 0x1802A1428
 * Callers:
 *     sub_18029EFC0 @ 0x18029EFC0 (sub_18029EFC0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020BFA0 @ 0x18020BFA0 (sub_18020BFA0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A1428(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-28h] BYREF
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = STORAGE_SHGetDesktopFolderWorker(&v11);
  *a3 = 0;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           0LL,
           a1,
           0LL,
           &v9,
           0LL);
    if ( v6 >= 0 )
    {
      v10 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, const IID *, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)v11 + 40LL))(
             v11,
             v9,
             0LL,
             &stru_1805F47A8,
             &v10);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(*v10)[3])(
               v10,
               0LL,
               0LL,
               a2,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)sub_18020BFA0(v10, (__int64)pv) - 2 <= 2 )
            *a3 = 1;
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v9);
      sub_1800E2310((__int64 *)&v10);
    }
  }
  sub_1800E2310(&v11);
  return (unsigned int)v6;
}

/*
 * XREFs of sub_18031FF30 @ 0x18031FF30
 * Callers:
 *     sub_1803217E8 @ 0x1803217E8 (sub_1803217E8.c)
 *     sub_1803221D8 @ 0x1803221D8 (sub_1803221D8.c)
 * Callees:
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 *     sub_180211B04 @ 0x180211B04 (sub_180211B04.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_180321C40 @ 0x180321C40 (sub_180321C40.c)
 *     sub_18032323C @ 0x18032323C (sub_18032323C.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_18031FF30(__int64 a1, __int64 a2)
{
  int (__fastcall *v3)(__int64, _QWORD, _QWORD, LPWSTR, _QWORD, LPVOID *, _QWORD); // rbx
  LPWSTR FileNameW; // rax
  __int64 (__fastcall *v5)(__int64, _QWORD, LPVOID, LPWSTR, _QWORD, LPVOID *, _QWORD); // rbx
  LPWSTR v6; // rax
  void *v7; // rbx
  __int64 v9; // [rsp+48h] [rbp+Fh] BYREF
  LPVOID v10; // [rsp+50h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+1Fh] BYREF
  _DWORD v12[2]; // [rsp+60h] [rbp+27h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp+2Fh] BYREF

  v10 = 0LL;
  if ( (int)sub_18032323C(a1, *(_QWORD *)(a2 + 24), &stru_1805F47A8, &v9) >= 0 )
  {
    v3 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL);
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(a2 + 24));
    if ( v3(v9, 0LL, 0LL, FileNameW, 0LL, &v10, 0LL) >= 0
      || (int)sub_1800AD5F8(0LL, 0LL, (LPBC *)&pv) >= 0
      && (v5 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL),
          v6 = PathFindFileNameW(*(LPCWSTR *)(a2 + 24)),
          LODWORD(v5) = v5(v9, 0LL, pv, v6, 0LL, &v10, 0LL),
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv),
          (int)v5 >= 0) )
    {
      sub_180211B04(0LL, 0LL, (__int64)v13);
      v12[0] = 65576;
      v12[1] = -1091633144;
      v13[0] = *(_QWORD *)a2;
      v13[1] = *(_QWORD *)(a2 + 8);
      if ( (int)sub_180211B04(*(const WCHAR **)(a2 + 16), *(const WCHAR **)(a2 + 24), (__int64)v13) >= 0 )
      {
        pv = 0LL;
        if ( (int)sub_180321C40(v12) >= 0 )
        {
          v7 = pv;
          if ( pv )
          {
            v10 = sub_1801DE76C(v10, pv);
            CoTaskMemFree(v7);
          }
        }
      }
      sub_180214830((__int64)v13);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v10;
}

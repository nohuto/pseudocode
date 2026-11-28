/*
 * XREFs of sub_1800EE32C @ 0x1800EE32C
 * Callers:
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800EE40C @ 0x1800EE40C (sub_1800EE40C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800EE32C(__int64 a1, const wchar_t *a2)
{
  LPVOID v4; // rbx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_1806225B0, a2);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = *(HWND *)(a1 + 1288);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    pv = 0LL;
    v6 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1192);
    if ( v6 )
    {
      v10 = 0LL;
      if ( (**v6)(v6, &unk_180639968, &v10) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v10 + 88LL))(
               v10,
               &stru_1805F46A0,
               &punk) >= 0 )
          SHGetIDListFromObject(punk, (LPITEMIDLIST *)&pv);
        sub_180005630((__int64 *)&punk);
      }
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v4 = pv;
    }
    LODWORD(v4) = sub_1800EE40C(
                    *(_QWORD *)(a1 + 72),
                    v4,
                    a2,
                    *(_QWORD *)(a1 + 1176),
                    *(_QWORD *)(a1 + 1184),
                    *(_DWORD *)(a1 + 1256));
    CoTaskMemFree(pv);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_180621BE0, a2);
  return (unsigned int)v4;
}

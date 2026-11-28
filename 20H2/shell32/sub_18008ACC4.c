/*
 * XREFs of sub_18008ACC4 @ 0x18008ACC4
 * Callers:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18008ACC4(__int64 a1, IUnknown *a2)
{
  char v4; // al
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 && !*(_DWORD *)(a1 + 1420) )
  {
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))a2->lpVtbl->QueryInterface)(a2, &unk_1806000A0, &v8) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v5) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(a2, &stru_1805F51D0, &stru_1805FCBC8, &ppvOut) >= 0 )
      {
        v4 = v5;
        if ( (v5 & 2) != 0 )
        {
          v6 = 0LL;
          if ( (*(int (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(
                 ppvOut,
                 &stru_1805F6188,
                 &v6) >= 0 )
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), v6);
          sub_1800E2310(&v6);
          v4 = v5;
        }
        if ( (v4 & 1) != 0
          && (*(int (__fastcall **)(void *, _BYTE *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v9, &v6) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 1304) + 32LL))(
            *(_QWORD *)(a1 + 1304),
            v9,
            (unsigned int)v6);
        }
      }
      sub_1800E2310(&ppvOut);
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}

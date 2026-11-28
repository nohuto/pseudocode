/*
 * XREFs of sub_180425F90 @ 0x180425F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 *     sub_180425840 @ 0x180425840 (sub_180425840.c)
 *     sub_180425C1C @ 0x180425C1C (sub_180425C1C.c)
 *     sub_1804F70D4 @ 0x1804F70D4 (sub_1804F70D4.c)
 */

__int64 __fastcall sub_180425F90(__int64 lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  unsigned int i; // edi
  LPVOID v9; // [rsp+48h] [rbp-29h] BYREF
  __int64 v10; // [rsp+50h] [rbp-21h] BYREF
  __int64 v11; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp-1h] BYREF
  void *ppv; // [rsp+78h] [rbp+7h] BYREF
  int v16[2]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned int v17; // [rsp+88h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+1Fh] BYREF
  _QWORD v19[2]; // [rsp+A8h] [rbp+37h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(lpMem, &stru_180622BC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  v5 = sub_18004C280();
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    if ( *(_QWORD *)(lpMem + 16) )
    {
      sub_1800D5178((__int64 *)(lpMem + 16), &stru_1805FDD10, &v9, 1);
      if ( v9 )
      {
        if ( (*(int (__fastcall **)(LPVOID, void *, int *))(*(_QWORD *)v9 + 40LL))(v9, &unk_180627D08, v16) >= 0 )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(lpMem + 24), &stru_1805F46A0, &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   0LL,
                   &unk_1805F4668,
                   &stru_1805FEB68,
                   &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 104LL))(v12, &v17) >= 0 )
              {
                for ( i = 0; !*(_DWORD *)(lpMem + 4); ++i )
                {
                  if ( i >= v17 )
                    break;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, i, &v10) >= 0 )
                  {
                    if ( sub_1801EB3C4()
                      && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v10 + 112LL))(
                           v10,
                           &stru_1805F46A0,
                           &v11) >= 0 )
                    {
                      if ( (int)sub_180425C1C(v10, v11, *(_DWORD *)(lpMem + 8), (__int64)&pvar) >= 0 )
                      {
                        if ( !(unsigned int)sub_1804F70D4(v16[0], (__int64)&v14, 0LL, 0) )
                        {
                          if ( (int)sub_1800626CC(
                                      (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v14,
                                      (__int64)&stru_1805F47A8,
                                      v19,
                                      &pv) >= 0 )
                          {
                            (*(void (__fastcall **)(LPVOID, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v9 + 152LL))(
                              v9,
                              pv,
                              &unk_1806023D8,
                              &pvar);
                            CoTaskMemFree(pv);
                            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 16LL))(v19[0]);
                          }
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                        }
                        PropVariantClear(&pvar);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    sub_180425840((LPVOID)lpMem);
  }
  if ( !v5 )
    CoUninitialize();
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621440, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  return 0LL;
}

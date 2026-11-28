/*
 * XREFs of sub_18005EC28 @ 0x18005EC28
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_18005E938 @ 0x18005E938 (sub_18005E938.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_18005EED0 @ 0x18005EED0 (sub_18005EED0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     AssocElemCreateForKey @ 0x18022AF60 (AssocElemCreateForKey.c)
 *     sub_1802FC5BC @ 0x1802FC5BC (sub_1802FC5BC.c)
 *     sub_1802FCBF8 @ 0x1802FCBF8 (sub_1802FCBF8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18005EC28(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD *v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  void *v8; // rcx
  RESTRICTIONS v10; // ecx
  __int64 v11; // rax
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR v17[40]; // [rsp+70h] [rbp-90h] BYREF
  OLECHAR sz[264]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 172) & 0x200) != 0
    || (LODWORD(v13) = 78, (int)sub_18005EED0(a1 + 128, a2, 0LL, L"LegacyDisable", 0LL, v17, &v13) < 0)
    || (v5 = 1, v17[0])
    && CLSIDFromString(v17, &pclsid) >= 0
    && IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_1805F50C0, &stru_18060DAD0, &ppvOut) >= 0
    && (v5 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid) == 0,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        !v5) )
  {
    v4 = (_QWORD *)(a1 + 128);
    v5 = 0;
    if ( (int)sub_18005EED0(a1 + 128, v2, 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL) >= 0
      && (int)sub_1802FCBF8(a1, 0LL, sz) >= 0 )
    {
      ppvOut = 0LL;
      v11 = sub_1800A0920(*v4, v2);
      v5 = 0;
      if ( (int)sub_1802FC5BC(a1, v11 + 16, &ppvOut) >= 0 )
        LOBYTE(v5) = (*(int (__fastcall **)(void *, const WCHAR *, OLECHAR *))(*(_QWORD *)ppvOut + 56LL))(
                       ppvOut,
                       L"SupportedTypes",
                       sz) < 0;
      sub_1800E2310(&ppvOut);
    }
    if ( !v5 )
    {
      v6 = sub_1800A0920(*v4, v2);
      if ( StrCmpICW(L"runas", (LPCWSTR)(v6 + 16)) )
      {
        v14 = 4;
        if ( (int)sub_18005EED0(a1 + 128, v2, 0LL, L"SuppressionPolicy", 0LL, &v13, &v14) < 0 )
        {
LABEL_7:
          v5 = 0;
          v15 = 200;
          if ( (int)sub_18005EED0(a1 + 128, v2, 0LL, L"SuppressionPolicyEx", 0LL, sz, &v15) >= 0
            && sz[0]
            && CLSIDFromString(sz, &pclsid) >= 0 )
          {
            v5 = SHCORE_190(&pclsid);
          }
          if ( !v5 )
          {
            ppvOut = 0LL;
            if ( *(_QWORD *)(a1 + 112)
              || (sub_18001DEC0((__int64 *)(a1 + 112)),
                  (int)AssocElemCreateForKey(&xmmword_1805F5290, *(_QWORD *)(a1 + 120), &xmmword_1805F52E0, a1 + 112) >= 0) )
            {
              if ( (***(int (__fastcall ****)(_QWORD, __int128 *, void **))(a1 + 112))(
                     *(_QWORD *)(a1 + 112),
                     &xmmword_1805F52E0,
                     &ppvOut) >= 0 )
              {
                v13 = 0LL;
                if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_1805F5310, &v13) >= 0
                  && (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v13 + 24LL))(v13, &pclsid) >= 0 )
                {
                  v15 = 4;
                  if ( (int)sub_18005EED0(a1 + 128, v2, 0LL, L"StorageProviderFlagsRequired", 0LL, &v14, &v15) >= 0 )
                    v5 = (pclsid.Data1 & v14 & 0x3FF) != (v14 & 0x3FF);
                  if ( !v5 && (int)sub_18005EED0(a1 + 128, v2, 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL) >= 0 )
                    v5 = (pclsid.Data2 & 2) == 0;
                }
                v7 = v13;
                if ( v13 )
                {
                  v13 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
                }
              }
            }
            v8 = ppvOut;
            if ( ppvOut )
            {
              ppvOut = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
            }
          }
          return v5;
        }
        v10 = (int)v13;
      }
      else
      {
        v10 = REST_HIDERUNASVERB;
        LODWORD(v13) = 1073741948;
      }
      if ( SHRestricted(v10) )
        return 1;
      goto LABEL_7;
    }
  }
  return v5;
}

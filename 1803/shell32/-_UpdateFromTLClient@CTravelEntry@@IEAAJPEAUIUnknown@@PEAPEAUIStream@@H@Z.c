/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800679DC
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800678CC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18005600C (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18009C360 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     IsSpecialUrl @ 0x1800A09C8 (IsSpecialUrl.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

__int64 __fastcall CTravelEntry::_UpdateFromTLClient(
        CTravelEntry *this,
        struct IUnknown *a2,
        struct IStream **a3,
        int a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int StreamOnHGlobal; // edi
  void *v10; // rcx
  LPITEMIDLIST v11; // rax
  const ITEMIDLIST *v12; // rbx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  LPSTREAM v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _OWORD *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-A0h]
  PCWSTR v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  unsigned __int16 v32[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v33[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  memset_0(&v24, 0, 0x28uLL);
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v21 = 0LL;
  v22 = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v21);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v22);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 24LL))(v22, &v29);
      if ( StreamOnHGlobal )
        goto LABEL_18;
      v20 = DirectUI::HAllocAndZero((DirectUI *)0x10);
      if ( v20 )
        *v20 = v29;
      else
        v20 = 0LL;
      *((_QWORD *)this + 5) = v20;
      if ( !v20 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_18;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v21 + 32LL))(v21, *a3, &v24);
      if ( !StreamOnHGlobal )
      {
        v10 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = v24;
        CoTaskMemFree(v10);
        if ( pidl )
        {
          v11 = ILClone(pidl);
          *((_QWORD *)this + 7) = v11;
          v12 = v11;
          memset_0(v32, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v12, 0x8000u, v32, 2084, 0LL);
          v13 = v32;
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv, 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_18;
          v13 = pv;
        }
        if ( (unsigned int)IsSpecialUrl(v13) )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 7), 0x8000u, v33, 2084, 0LL) >= 0 )
          {
            if ( (unsigned int)CTravelEntry::_IsSearchUrl(v33) )
              *((_DWORD *)this + 34) |= 4u;
            else
              *((_DWORD *)this + 34) &= ~4u;
          }
          v14 = (void *)*((_QWORD *)this + 11);
          if ( v14 )
          {
            LocalFree(v14);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( pszSrch && *pszSrch )
            *((_QWORD *)this + 11) = StrDupW(pszSrch);
          v15 = (void *)*((_QWORD *)this + 10);
          if ( v15 )
          {
            LocalFree(v15);
            *((_QWORD *)this + 10) = 0LL;
          }
          if ( v28 )
            *((_QWORD *)this + 10) = StrDupW(v28);
        }
      }
    }
  }
LABEL_18:
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  CoTaskMemFree((LPVOID)pszSrch);
  CoTaskMemFree((LPVOID)v28);
  v16 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v16->lpVtbl->Stat)(v16, v30, 1LL) >= 0 && !v31 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v17 = v21;
  v21 = 0LL;
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v22;
  v22 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  return StreamOnHGlobal;
}

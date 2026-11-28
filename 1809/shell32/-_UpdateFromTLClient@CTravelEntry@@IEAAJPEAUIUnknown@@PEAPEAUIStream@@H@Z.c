/*
 * XREFs of ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18002A250
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18002901C (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     IsSpecialUrl @ 0x1800293B0 (IsSpecialUrl.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18002942C (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ILClone @ 0x1800406C0 (ILClone.c)
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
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
  int IsSearchUrl; // eax
  int v14; // ecx
  unsigned int v15; // ecx
  void *v16; // rcx
  void *v17; // rcx
  LPSTREAM v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _OWORD *v23; // rax
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  HGLOBAL phglobal; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-A0h]
  PCWSTR v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[16]; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-70h]
  unsigned __int16 v35[2088]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v36[2088]; // [rsp+1120h] [rbp+1020h] BYREF

  memset_0(&v27, 0, 0x28uLL);
  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v24 = 0LL;
  v25 = 0LL;
  StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                      a2,
                      &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
                      &v24);
  if ( !StreamOnHGlobal )
  {
    if ( a4 )
    {
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_0000010c_0000_0000_c000_000000000046,
                          &v25);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 24LL))(v25, &v32);
      if ( StreamOnHGlobal )
        goto LABEL_19;
      v23 = DirectUI::HAllocAndZero((DirectUI *)0x10, v22);
      if ( v23 )
        *v23 = v32;
      else
        v23 = 0LL;
      *((_QWORD *)this + 5) = v23;
      if ( !v23 )
      {
        StreamOnHGlobal = -2147024882;
        goto LABEL_19;
      }
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, a3);
    if ( !StreamOnHGlobal )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v24 + 32LL))(v24, *a3, &v27);
      if ( !StreamOnHGlobal )
      {
        v10 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 18) = v27;
        CoTaskMemFree(v10);
        if ( pidl )
        {
          v11 = ILClone(pidl);
          *((_QWORD *)this + 7) = v11;
          v12 = v11;
          memset_0(v35, 0, 0x1048uLL);
          SHGetNameAndFlagsW(v12, 0x8000u, v35, 0x824u, 0LL);
        }
        else
        {
          StreamOnHGlobal = SHParseDisplayName((PCWSTR)pv, 0LL, (LPITEMIDLIST *)this + 7, 0, 0LL);
          if ( StreamOnHGlobal )
            goto LABEL_19;
        }
        if ( IsSpecialUrl() )
        {
          StreamOnHGlobal = -2146697202;
        }
        else
        {
          if ( (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)this + 7), 0x8000u, v36, 0x824u, 0LL) >= 0 )
          {
            IsSearchUrl = CTravelEntry::_IsSearchUrl(v36);
            v14 = *((_DWORD *)this + 34);
            if ( IsSearchUrl )
              v15 = v14 | 4;
            else
              v15 = v14 & 0xFFFFFFFB;
            *((_DWORD *)this + 34) = v15;
          }
          v16 = (void *)*((_QWORD *)this + 11);
          if ( v16 )
          {
            LocalFree(v16);
            *((_QWORD *)this + 11) = 0LL;
          }
          if ( pszSrch && *pszSrch )
            *((_QWORD *)this + 11) = StrDupW(pszSrch);
          v17 = (void *)*((_QWORD *)this + 10);
          if ( v17 )
          {
            LocalFree(v17);
            *((_QWORD *)this + 10) = 0LL;
          }
          if ( v31 )
            *((_QWORD *)this + 10) = StrDupW(v31);
        }
      }
    }
  }
LABEL_19:
  CoTaskMemFree((LPVOID)pidl);
  CoTaskMemFree(pv);
  CoTaskMemFree((LPVOID)pszSrch);
  CoTaskMemFree((LPVOID)v31);
  v18 = *a3;
  if ( *a3 )
  {
    phglobal = 0LL;
    if ( ((int (__fastcall *)(LPSTREAM, _BYTE *, __int64))v18->lpVtbl->Stat)(v18, v33, 1LL) >= 0 && !v34 )
    {
      if ( GetHGlobalFromStream(*a3, &phglobal) >= 0 )
        GlobalFree(phglobal);
      ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->Release)(*a3);
      *a3 = 0LL;
    }
  }
  v19 = v24;
  v24 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  v20 = v25;
  v25 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  return StreamOnHGlobal;
}

/*
 * XREFs of sub_180070CA8 @ 0x180070CA8
 * Callers:
 *     sub_180070C20 @ 0x180070C20 (sub_180070C20.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_18010D468 @ 0x18010D468 (sub_18010D468.c)
 *     sub_18010D910 @ 0x18010D910 (sub_18010D910.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180070CA8(IUnknown *punkSite, _QWORD *a2, int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // r8d
  struct IUnknownVtbl *v12; // rcx
  int v13; // r8d
  __int64 v14; // rdx
  OLECHAR *v15; // rcx
  OLECHAR v16; // ax
  OLECHAR *v17; // rax
  BSTR v18; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  struct IUnknownVtbl *v22; // rcx
  __int64 v23; // r8
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v25; // rcx
  void *v26; // rdx
  unsigned int (*v27)(void); // rax
  __int64 v28; // rax
  int v29; // eax
  struct IUnknownVtbl *v30; // rcx
  int v31[4]; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v33; // [rsp+50h] [rbp-29h] BYREF
  OLECHAR psz[28]; // [rsp+60h] [rbp-19h] BYREF

  v8 = -2147221244;
  v9 = 0;
  if ( !a2 )
  {
    v21 = (unsigned int)(a3 - 22);
    if ( (_DWORD)v21 )
    {
      if ( (_DWORD)v21 != 1 )
        return v8;
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(punkSite, &unk_180621780, v21, 1LL, &v33);
      v8 = 0;
      LODWORD(punkSite[160].lpVtbl) = 1;
      lpVtbl = punkSite[154].lpVtbl;
      if ( lpVtbl )
        (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 5))(lpVtbl);
      v25 = punkSite[152].lpVtbl;
      if ( v25 )
        (*((void (__fastcall **)(struct IUnknownVtbl *))v25->QueryInterface + 50))(v25);
      sub_18010D910(punkSite);
      sub_18010D468(HIDWORD(punkSite[140].lpVtbl));
      v22 = punkSite[105].lpVtbl;
      if ( v22 )
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v22->QueryInterface + 3))(v22, 103LL, 0LL);
      if ( (qword_1806DA480 & 1) == 0 )
        return v8;
      v26 = &unk_180621590;
    }
    else
    {
      if ( (qword_1806DA480 & 1) != 0 )
        sub_1800C9170(punkSite, &unk_1806222D0, v21, 1LL, &v33);
      sub_1800BC178(punkSite);
      v8 = 0;
      if ( (qword_1806DA480 & 1) == 0 )
        return v8;
      v26 = &unk_1806223E0;
    }
    sub_1800C9170(v22, v26, v23, 1LL, &v33);
    return v8;
  }
  v10 = 0x11D0D2314AF07F10LL - *a2;
  if ( *a2 == 0x11D0D2314AF07F10LL )
    v10 = 0xE11203C9A00042B9uLL - a2[1];
  if ( v10 )
  {
    v20 = 136401LL - *a2;
    if ( *a2 == 136401LL )
      v20 = 0x46000000000000C0LL - a2[1];
    if ( v20 )
    {
      v28 = 136400LL - *a2;
      if ( *a2 == 136400LL )
        v28 = 0x46000000000000C0LL - a2[1];
      if ( !v28 && a3 == 41 && a6 )
      {
        v29 = -1;
        v31[0] = -1;
        v30 = punkSite[105].lpVtbl;
        if ( v30 )
        {
          (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, int *))v30->QueryInterface + 3))(
            v30,
            59LL,
            a4,
            v31);
          v29 = v31[0];
        }
        *(_WORD *)a6 = 3;
        *(_DWORD *)(a6 + 8) = v29;
        return 0;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 104:
          if ( IUnknown_QueryService((IUnknown *)punkSite[69].lpVtbl, &SID_STopLevelBrowser, &stru_1805F7780, pv) >= 0 )
          {
            LOBYTE(v9) = LODWORD(punkSite[101].lpVtbl) != 0;
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv[0] + 64LL))(pv[0], v9);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
          }
          return 0LL;
        case 9:
          return ((__int64)punkSite[100].lpVtbl & 0x4000) == 0;
        case 125:
          if ( punkSite[154].lpVtbl && (int)RtlQueryResourcePolicy(0LL, 0LL, v31, 4LL) >= 0 && v31[0] <= 10 )
          {
            pv[0] = 0LL;
            if ( (int)sub_180063AE0(punkSite[154].lpVtbl, (__int64)&unk_1805FD518, (__int64)&unk_1806041A8, pv) >= 0 )
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 56LL))(pv[0]);
            sub_1800E2310(pv);
          }
          return 0LL;
      }
    }
    return v8;
  }
  if ( !a3 )
  {
    v27 = (unsigned int (*)(void))*((_QWORD *)punkSite[163].lpVtbl->QueryInterface + 34);
    return v27();
  }
  v11 = a3 - 1;
  if ( !v11 )
  {
    v27 = (unsigned int (*)(void))*((_QWORD *)punkSite[163].lpVtbl->QueryInterface + 35);
    return v27();
  }
  if ( v11 != 1 )
    return v8;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  if ( !HIDWORD(punkSite[54].lpVtbl) )
    return 0LL;
  *(_WORD *)a6 = 8;
  v12 = punkSite[105].lpVtbl;
  if ( v12 )
    v13 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, __int128 *))v12->QueryInterface + 3))(
            v12,
            94LL,
            0LL,
            &v33);
  else
    v13 = -2147467263;
  if ( v13 < 0 && a4 )
    v13 = sub_1801E9968(punkSite[67].lpVtbl, &v33);
  v14 = 25LL;
  v15 = psz;
  do
  {
    if ( v14 == -2147483621 )
      break;
    v16 = *(OLECHAR *)((char *)v15 + (char *)L"Default" - (char *)psz);
    if ( !v16 )
      break;
    *v15++ = v16;
    --v14;
  }
  while ( v14 );
  v17 = v15 - 1;
  if ( v14 )
    v17 = v15;
  *v17 = 0;
  if ( v13 >= 0 )
  {
    *(_OWORD *)pv = v33;
    if ( (int)sub_180071130(pv) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)v31 + 64LL))(*(_QWORD *)v31, pv) >= 0 )
      {
        sub_180055790(psz, 25LL, (__int64)pv[0]);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v31 + 16LL))(*(_QWORD *)v31);
    }
  }
  v18 = SysAllocString(psz);
  *(_QWORD *)(a6 + 8) = v18;
  if ( v18 )
    return 0LL;
  return 2147942414LL;
}

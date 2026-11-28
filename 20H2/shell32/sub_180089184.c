/*
 * XREFs of sub_180089184 @ 0x180089184
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_1800757A0 @ 0x1800757A0 (sub_1800757A0.c)
 *     sub_180088310 @ 0x180088310 (sub_180088310.c)
 *     sub_1800897B0 @ 0x1800897B0 (sub_1800897B0.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800A4270 @ 0x1800A4270 (sub_1800A4270.c)
 *     sub_1800BCBD4 @ 0x1800BCBD4 (sub_1800BCBD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DCFC @ 0x18011DCFC (sub_18011DCFC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801F19D0 @ 0x1801F19D0 (sub_1801F19D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180089184(IUnknown *punkSite, struct IUnknownVtbl *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  HRESULT Instance; // edi
  __int64 v7; // r8
  IUnknown **v8; // rsi
  HRESULT v9; // eax
  __int64 v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+3Ch] [rbp-Dh]
  _QWORD v13[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp+7h] BYREF
  __int16 v15; // [rsp+68h] [rbp+1Fh]
  struct IUnknownVtbl *v16; // [rsp+70h] [rbp+27h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a2;
  punkSite[79].lpVtbl = a2;
  punkSite[83].lpVtbl = 0LL;
  LODWORD(punkSite[82].lpVtbl) = 0;
  punkSite[81].lpVtbl = (struct IUnknownVtbl *)LoadAcceleratorsW(hInstance, (LPCWSTR)1);
  v13[0] = punkSite;
  v13[1] = &v16;
  v14[0] = retaddr;
  v14[1] = "shell\\shell32\\defview.cpp";
  v14[2] = "FileExplorer_DefViewWindowInit";
  v15 = 1395;
  LOBYTE(v3) = 125;
  LOBYTE(v4) = 1;
  sub_18009CE10(&unk_1806DA808, v4, v3);
  sub_180063BEC(&v11);
  v5 = sub_18011DCFC(v13);
  if ( v5 < 0 )
    sub_1801DF924((unsigned int)v5, &v11, 10397285LL, v14);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *))punkSite[163].lpVtbl->QueryInterface
              + 14))(
               punkSite[163].lpVtbl,
               punkSite[79].lpVtbl);
  if ( Instance >= 0 )
  {
    Instance = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, unsigned __int64, IUnknown *))punkSite[163].lpVtbl->QueryInterface
                + 38))(
                 punkSite[163].lpVtbl,
                 (unsigned __int64)&punkSite[44] & -(__int64)(punkSite != 0LL),
                 punkSite + 164);
    if ( !(unsigned int)sub_1800757A0() && Instance >= 0 && !(unsigned int)sub_1800897B0(punkSite) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService((IUnknown *)punkSite[18].lpVtbl, &stru_180607BC0, &stru_1806041C8, &ppvOut) < 0 )
      {
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 || !(unsigned int)sub_1800BCBD4(punkSite) )
        {
          v8 = (IUnknown **)&punkSite[152];
        }
        else
        {
          v8 = (IUnknown **)&punkSite[152];
          Instance = CoCreateInstance(&stru_180607BD0, 0LL, 1u, &stru_1805FAC60, (LPVOID *)&punkSite[152].lpVtbl);
          if ( Instance >= 0 )
          {
            LODWORD(punkSite[100].lpVtbl) |= 0x20000000u;
LABEL_18:
            if ( LODWORD(punkSite[153].lpVtbl) )
              sub_1801F19D0(&punkSite[30]);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v8, punkSite);
              Instance = ((__int64 (__fastcall *)(IUnknown *, struct IUnknownVtbl *, unsigned __int64, struct IUnknownVtbl *))(*v8)->lpVtbl[1].QueryInterface)(
                           *v8,
                           v16,
                           (unsigned __int64)&punkSite[41] & -(__int64)(punkSite != 0LL),
                           punkSite[163].lpVtbl);
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v8, (HWND *)&punkSite[80]);
                sub_180088310((__int64)punkSite);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v9 = sub_1800A4270(punkSite[67].lpVtbl, punkSite[90].lpVtbl, v7, v8);
      }
      else
      {
        v8 = (IUnknown **)&punkSite[152];
        v9 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &stru_1805FAC60,
               punkSite + 152);
      }
      Instance = v9;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}

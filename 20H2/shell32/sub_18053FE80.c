/*
 * XREFs of sub_18053FE80 @ 0x18053FE80
 * Callers:
 *     sub_18054DC40 @ 0x18054DC40 (sub_18054DC40.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 *     sub_180553AFC @ 0x180553AFC (sub_180553AFC.c)
 *     sub_180553CFC @ 0x180553CFC (sub_180553CFC.c)
 */

void __fastcall sub_18053FE80(IUnknown *punk, unsigned int a2)
{
  void *v2; // rsi
  IUnknown *v5; // r14
  volatile signed __int32 *lpVtbl; // rbx
  HRESULT Site; // eax
  struct IUnknownVtbl *v8; // rcx
  struct IUnknownVtbl *v9; // rax
  int QueryInterface; // ecx
  _QWORD *v11; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknownVtbl *v13; // [rsp+40h] [rbp-40h]
  void *v14; // [rsp+48h] [rbp-38h]
  void *v15; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( punk[27].lpVtbl )
  {
    if ( ((__int64)punk[46].lpVtbl & 0x1000000) != 0 )
    {
      v5 = punk + 28;
      if ( punk[28].lpVtbl
        || (CoCreateInstance(&stru_1805F9810, 0LL, 1u, &stru_1805F4028, (LPVOID *)&punk[28].lpVtbl), punk[28].lpVtbl) )
      {
        if ( punk[41].lpVtbl || (int)sub_180553CFC(punk, &punk[41]) >= 0 )
        {
          lpVtbl = (volatile signed __int32 *)punk[41].lpVtbl;
          _InterlockedIncrement(lpVtbl + 26);
          v13 = punk[26].lpVtbl;
          Site = IUnknown_GetSite(punk, &iid, &v15);
          v8 = v5->lpVtbl;
          v12[1] = a2;
          if ( Site >= 0 )
            v2 = v15;
          v12[0] = ++HIDWORD(punk[46].lpVtbl);
          v14 = v2;
          sub_180553AFC(v8, lpVtbl, v12);
          sub_180438B3C(lpVtbl);
          sub_180071A98((__int64 *)&v15);
        }
      }
    }
    else
    {
      v9 = punk[36].lpVtbl;
      if ( v9 )
        QueryInterface = (int)v9->QueryInterface;
      else
        QueryInterface = 12;
      v11 = sub_1800A86B0(QueryInterface);
      if ( v11 )
      {
        if ( !((unsigned int (__fastcall *)(IUnknown *, _QWORD, __int64 *))punk->lpVtbl[6].AddRef)(punk, a2, &v17) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     1LL,
                     &pv,
                     v18) )
          {
            if ( !(unsigned int)sub_18048ACE4((__int64)v11, (__int64)pv, -1) )
              CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        sub_1805401E4(punk, v11, punk[36].lpVtbl);
        ((void (__fastcall *)(IUnknown *, _QWORD *, struct IUnknownVtbl *))punk->lpVtbl[4].AddRef)(
          punk,
          v11,
          punk[36].lpVtbl);
        sub_18053273C((void **)&v11);
      }
    }
  }
}

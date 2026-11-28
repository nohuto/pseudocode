/*
 * XREFs of sub_180581CEC @ 0x180581CEC
 * Callers:
 *     sub_18012D610 @ 0x18012D610 (sub_18012D610.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180581CEC(__int64 a1, int a2)
{
  __int64 *v4; // r14
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, _QWORD, const IID *, LPVOID *); // rdi
  int v11; // eax
  int v12; // edx
  int v14; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+48h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp-9h]
  LPVOID v17; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v20; // [rsp+70h] [rbp+17h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (__int64 *)(a1 + 248);
  if ( *(_QWORD *)(a1 + 248) )
    goto LABEL_18;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_180600E80, 0LL, 1u, &stru_1805FEA30, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    if ( *(_BYTE *)(a1 + 233) )
    {
      v7 = CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 692;
LABEL_15:
        sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\banners\\datamodel.cpp", v7);
        sub_18001D3AC((__int64 *)&v17);
        goto LABEL_16;
      }
      sub_18001D3AC((__int64 *)&v17);
      v7 = sub_180059254(&pclsid, 0LL, 4u, 1, 1, (IID *)&stru_180608320, &v17);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 694;
        goto LABEL_15;
      }
    }
    else
    {
      v9 = ppv;
      v10 = *(__int64 (__fastcall **)(LPVOID, _QWORD, const IID *, LPVOID *))(*(_QWORD *)ppv + 56LL);
      sub_18001D3AC((__int64 *)&v17);
      v7 = v10(v9, *(_QWORD *)(a1 + 8), &stru_180608320, &v17);
      v6 = v7;
      if ( v7 < 0 )
      {
        v8 = 698;
        goto LABEL_15;
      }
    }
    v20 = 2;
    *(_QWORD *)&pclsid.Data1 = v17;
    sub_18001DEC0(v4);
    v7 = sub_180028A98(v4, (__int64)&stru_180608320, &pclsid, &v20);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 701;
      goto LABEL_15;
    }
    sub_18001D3AC((__int64 *)(a1 + 240));
    v7 = SHGetThreadRef((IUnknown **)(a1 + 240));
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 702;
      goto LABEL_15;
    }
    sub_18001D3AC((__int64 *)&v17);
    sub_18001DEC0((__int64 *)&ppv);
LABEL_18:
    pUnk = 0LL;
    sub_18001D3AC((__int64 *)&pUnk);
    v11 = sub_1800D5178(v4, &stru_180608320, (LPVOID *)&pUnk, 0);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v14 = a2;
      v15 = *(_QWORD *)(a1 + 8);
      v16 = *(_QWORD *)(a1 + 32);
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v11 = ((__int64 (__fastcall *)(IUnknown *, int *))pUnk->lpVtbl[1].QueryInterface)(pUnk, &v14);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v6 = 0;
        goto LABEL_24;
      }
      v12 = 710;
    }
    else
    {
      v12 = 706;
    }
    sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
LABEL_24:
    sub_18001D3AC((__int64 *)&pUnk);
    return v6;
  }
  sub_18006CA9C((int)retaddr, 685, (int)"shell\\shell32\\banners\\datamodel.cpp", v5);
LABEL_16:
  sub_18001DEC0((__int64 *)&ppv);
  return v6;
}

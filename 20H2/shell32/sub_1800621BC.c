/*
 * XREFs of sub_1800621BC @ 0x1800621BC
 * Callers:
 *     sub_18005F44C @ 0x18005F44C (sub_18005F44C.c)
 *     sub_1804622FC @ 0x1804622FC (sub_1804622FC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800ADC20 @ 0x1800ADC20 (sub_1800ADC20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800621BC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  unsigned int v9; // esi
  HRESULT Instance_0; // eax
  HRESULT v12; // ebx
  int v13; // eax
  IUnknown *v14; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v16; // eax
  bool v17; // bl
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  LPOLESTR lpsz; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  _WORD *v24; // [rsp+48h] [rbp-B8h]
  char v25; // [rsp+50h] [rbp-B0h]
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  _WORD v29[96]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v9 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    memset(v29, 0, sizeof(v29));
    v24 = v29;
    v25 = 1;
    punk = 0LL;
    sub_18001D3AC((__int64 *)&punk);
    Instance_0 = SHCoCreateInstance_0(0LL, &stru_18064FD88, 0LL, &stru_180645468, (void **)&punk);
    v12 = Instance_0;
    if ( Instance_0 < 0 )
    {
      v21 = 286LL;
      goto LABEL_29;
    }
    Instance_0 = ((__int64 (__fastcall *)(IUnknown *, const DWORD *, _WORD *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &Reserved,
                   &v29[72]);
    v12 = Instance_0;
    if ( Instance_0 < 0 )
    {
      v21 = 287LL;
      goto LABEL_29;
    }
    IUnknown_SetSite(punk, *(IUnknown **)(a1 + 16));
    Instance_0 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   a2,
                   a4 + 16LL * v9,
                   a5);
    v12 = Instance_0;
    if ( Instance_0 < 0 )
    {
      v21 = 289LL;
LABEL_29:
      sub_18006CA9C(
        retaddr,
        v21,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        (unsigned int)Instance_0);
      goto LABEL_30;
    }
    pv = 0LL;
    lpsz = 0LL;
    v23 = 1;
    v12 = StringFromCLSID((const IID *const)(a4 + 16LL * v9), &lpsz);
    if ( v23 )
      sub_180058D2C(&pv, lpsz);
    if ( v12 < 0 )
    {
      v19 = (unsigned int)v12;
      v20 = 292LL;
LABEL_23:
      sub_18006CA9C(
        retaddr,
        v20,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
        v19);
      goto LABEL_24;
    }
    v13 = sub_180055790(&v29[8], 64LL, (__int64)pv);
    v12 = v13;
    if ( v13 < 0 )
    {
      v19 = (unsigned int)v13;
      v20 = 293LL;
      goto LABEL_23;
    }
    v27 = 0LL;
    v14 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    sub_18001D3AC(&v27);
    v16 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))QueryInterface)(v14, &stru_1805F91F8, &v27);
    v12 = v16;
    if ( v16 < 0 )
      break;
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *, _WORD *))(*(_QWORD *)v27 + 32LL))(
            v27,
            &xmmword_1805F52E0,
            v29);
    v12 = v16;
    if ( v16 < 0 )
    {
      v18 = 297LL;
      goto LABEL_20;
    }
    v17 = (int)sub_1800A25B0(*(_QWORD *)a1, 0x7FFFFFFFLL, v29) < 0;
    v25 = v17;
    sub_18001D3AC(&v27);
    if ( pv )
      CoTaskMemFree(pv);
    sub_18001D3AC((__int64 *)&punk);
    if ( v17 )
    {
      v25 = 0;
      sub_1800ADC20(v29, 0LL);
    }
    if ( ++v9 >= a3 )
      return 0LL;
  }
  v18 = 296LL;
LABEL_20:
  sub_18006CA9C(
    retaddr,
    v18,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
    (unsigned int)v16);
  sub_18001D3AC(&v27);
LABEL_24:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_30:
  sub_18001D3AC((__int64 *)&punk);
  sub_1800ADC20(v29, 0LL);
  return (unsigned int)v12;
}

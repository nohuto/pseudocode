/*
 * XREFs of sub_180010FCC @ 0x180010FCC
 * Callers:
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EE210 @ 0x1802EE210 (sub_1802EE210.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180010FCC(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, const IID *, __int64 *); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v24; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0;
  pvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &unk_180602510, &pvar);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = (unsigned int)v7;
    v16 = 3375LL;
LABEL_17:
    sub_18006CA9C(retaddr, v16, "shell\\shell32\\docpropcontrols.cpp", v15);
    goto LABEL_13;
  }
  if ( (pvar.vt != 31 || !pvar.hVal.QuadPart) && pvar.vt != 8 )
  {
    v8 = -2147023728;
    v15 = 2147943568LL;
    v16 = 3376LL;
    goto LABEL_17;
  }
  ppv = 0LL;
  sub_18001D3AC(&ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0LL )
    bstrVal = &pszStart;
  v10 = PSGetPropertyDescriptionListFromString(bstrVal, &stru_1805F8C88, &ppv);
  v8 = v10;
  if ( v10 < 0 )
  {
    sub_18006CA9C(retaddr, 3379LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v10);
    goto LABEL_12;
  }
  v22 = 0LL;
  v11 = ppv;
  v12 = **(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv;
  sub_18001D3AC(&v22);
  v13 = v12(v11, &stru_1805F8CA8, &v22);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3385LL;
LABEL_32:
    sub_18006CA9C(retaddr, v17, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v13);
    goto LABEL_11;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 56LL))(v22, &unk_180602450) )
    goto LABEL_9;
  v13 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 64LL))(v22, &unk_180602450);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3390LL;
    goto LABEL_32;
  }
  v24.vt = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, &unk_180602450, &v24);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 3393LL;
LABEL_29:
    sub_18006CA9C(retaddr, v19, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v18);
    PropVariantClear(&v24);
    goto LABEL_11;
  }
  if ( v24.vt )
  {
    p_ppv = &ppv;
    v18 = sub_1802EE210(&v24, &p_ppv);
    v8 = v18;
    if ( v18 < 0 )
    {
      v19 = 3406LL;
      goto LABEL_29;
    }
  }
  PropVariantClear(&v24);
LABEL_9:
  v13 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F8C88, a3);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3410LL;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*a3 + 24LL))(*a3, a4);
  v8 = 0;
LABEL_11:
  sub_18001D3AC(&v22);
LABEL_12:
  sub_18001D3AC(&ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v8;
}

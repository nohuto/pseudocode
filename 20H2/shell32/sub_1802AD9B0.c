/*
 * XREFs of sub_1802AD9B0 @ 0x1802AD9B0
 * Callers:
 *     sub_1802AD888 @ 0x1802AD888 (sub_1802AD888.c)
 *     sub_180456D44 @ 0x180456D44 (sub_180456D44.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210850 @ 0x180210850 (sub_180210850.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802AD834 @ 0x1802AD834 (sub_1802AD834.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802AD9B0(LPVOID *a1, _QWORD **a2, _BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD **, void *, __int64 *); // rbx
  int v9; // eax
  const wchar_t *bstrVal; // rbx
  VARTYPE vt; // di
  const wchar_t *v12; // rcx
  __int64 v13; // rcx
  HRESULT v14; // eax
  LPVOID v15; // rdi
  __int64 (__fastcall *v16)(LPVOID, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT v23; // [rsp+48h] [rbp-38h] BYREF
  GUID v24; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 1;
  v6 = sub_1802AD7D0(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v21 = 0LL;
    v8 = (__int64 (__fastcall *)(_QWORD **, void *, __int64 *))**a2;
    sub_18001D3AC(&v21);
    v9 = v8(a2, &unk_1805FEBF0, &v21);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 60, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v9);
LABEL_27:
      sub_18001D3AC(&v21);
      return v7;
    }
    v23.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v21 + 24LL))(
           v21,
           L"ThisPCPolicy",
           &v23) < 0 )
      goto LABEL_25;
    bstrVal = v23.bstrVal;
    vt = v23.vt;
    if ( v23.vt != 31 && v23.vt != 8 || (v12 = v23.bstrVal) == 0LL )
      v12 = &pszStart;
    if ( !wcscmp(v12, L"Hide") )
    {
      *a3 = sub_1802AD834(v13, (__int64)a2);
LABEL_25:
      v7 = 0;
      goto LABEL_26;
    }
    if ( vt != 31 && vt != 8 || !bstrVal )
      bstrVal = &pszStart;
    if ( wcscmp(bstrVal, L"Show") )
      goto LABEL_25;
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v21 + 24LL))(
           v21,
           L"BaseFolderId",
           &pvar) >= 0 )
    {
      v14 = sub_180210850(&pvar, &v24);
      v7 = v14;
      if ( v14 < 0 )
      {
        sub_18006CA9C((int)retaddr, 77, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v14);
LABEL_22:
        PropVariantClear(&pvar);
LABEL_26:
        PropVariantClear(&v23);
        goto LABEL_27;
      }
      v20 = 0LL;
      v15 = *a1;
      v16 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)*a1 + 48LL);
      sub_18001D3AC(&v20);
      v17 = v16(v15, &v24, &v20);
      v7 = v17;
      if ( v17 < 0 )
      {
        sub_18006CA9C((int)retaddr, 79, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v17);
        sub_18001D3AC(&v20);
        goto LABEL_22;
      }
      *a3 = sub_1802AD834(v18, v20) == 0;
      sub_18001D3AC(&v20);
    }
    PropVariantClear(&pvar);
    goto LABEL_25;
  }
  sub_18006CA9C((int)retaddr, 57, (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h", v6);
  return v7;
}

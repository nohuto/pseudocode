/*
 * XREFs of sub_18021087C @ 0x18021087C
 * Callers:
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180210850 @ 0x180210850 (sub_180210850.c)
 */

// Hidden C++ exception states: #wind=4
GUID *__fastcall sub_18021087C(GUID *a1, GUID *a2)
{
  HRESULT v4; // eax
  __int64 v5; // rax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, GUID *, _QWORD); // rdi
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  int v11; // ecx
  int v12; // edx
  LPVOID v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+40h] [rbp-40h] BYREF
  GUID v18; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v18 = *a2;
  v17 = 0LL;
  v4 = CoCreateInstance(&stru_180601FC0, 0LL, 1u, &stru_1805FEBA8, &v17);
  if ( v4 < 0 )
  {
    sub_1801E13B8(
      (int)retaddr,
      7761,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v4);
    goto LABEL_18;
  }
  v5 = *(_QWORD *)&a2->Data1;
  if ( !*(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)a2->Data4;
  if ( v5 )
  {
    v16 = 0LL;
    v6 = v17;
    v7 = *(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)v17 + 48LL);
    sub_18001D3AC((__int64 *)&v16);
    v8 = v7(v6, a2, &v16);
    if ( v8 < 0 )
    {
      sub_1801E13B8(
        (int)retaddr,
        7766,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        v8);
LABEL_17:
      sub_18001D3AC((__int64 *)&v16);
      goto LABEL_18;
    }
    v15 = 0LL;
    sub_18001D3AC(&v15);
    v9 = (**v16)(v16, &unk_1805FEBF0, &v15);
    if ( v9 < 0 )
    {
      sub_1801E13B8(
        (int)retaddr,
        7769,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        v9);
LABEL_16:
      sub_18001D3AC(&v15);
      goto LABEL_17;
    }
    pvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
            v15,
            L"BaseFolderId",
            &pvar);
    v11 = (int)retaddr;
    if ( v10 >= 0 )
    {
      v10 = sub_180210850(&pvar, &v18);
      v11 = (int)retaddr;
      if ( v10 >= 0 )
      {
LABEL_15:
        PropVariantClear(&pvar);
        goto LABEL_16;
      }
      v12 = 7774;
    }
    else
    {
      v12 = 7772;
    }
    sub_1801E13B8(v11, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp", v10);
    goto LABEL_15;
  }
LABEL_18:
  *a1 = v18;
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return a1;
}

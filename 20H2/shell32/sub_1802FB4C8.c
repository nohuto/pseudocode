/*
 * XREFs of sub_1802FB4C8 @ 0x1802FB4C8
 * Callers:
 *     sub_1802FA158 @ 0x1802FA158 (sub_1802FA158.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F99A8 @ 0x1802F99A8 (sub_1802F99A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FB4C8(__int64 a1, __int64 a2, _BYTE *a3, WCHAR *a4, UINT cchBuf)
{
  __int64 (__fastcall *v8)(__int64, BSTR, __int64 *); // rdi
  int v9; // r14d
  unsigned int (__fastcall *v10)(BSTR, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v11)(BSTR, OLECHAR *, VARIANTARG *); // rdi
  DWORD v12; // eax
  OLECHAR *v14; // [rsp+20h] [rbp-50h]
  OLECHAR *v15; // [rsp+20h] [rbp-50h]
  BSTR v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = *(__int64 (__fastcall **)(__int64, BSTR, __int64 *))(*(_QWORD *)a2 + 296LL);
  v16 = SysAllocString(L"localonly");
  v9 = v8(a2, v16, &v17);
  SysFreeString(v16);
  if ( !v9 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, void *, BSTR *))v17)(v17, &unk_1806336C8, &v16);
    if ( v9 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v10 = *(unsigned int (__fastcall **)(BSTR, OLECHAR *, VARIANT *))(*(_QWORD *)v16 + 352LL);
      v14 = SysAllocString(L"alternatetargetrelative");
      LOBYTE(v10) = v10(v16, v14, &varIn) == 0;
      SysFreeString(v14);
      if ( (_BYTE)v10 )
      {
        *a3 = 1;
        memset(&pvarg, 0, sizeof(pvarg));
        v11 = *(unsigned int (__fastcall **)(BSTR, OLECHAR *, VARIANTARG *))(*(_QWORD *)v16 + 352LL);
        v15 = SysAllocString(L"LocalOnlyOS");
        LOBYTE(v11) = v11(v16, v15, &pvarg) == 0;
        SysFreeString(v15);
        if ( (_BYTE)v11 )
        {
          v12 = sub_1802F99A8(pvarg.bstrVal);
          *a3 = IsOS(v12);
          VariantClear(&pvarg);
        }
        if ( a4 )
          VariantToString(&varIn, a4, cchBuf);
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v9;
}

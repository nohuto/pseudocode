/*
 * XREFs of sub_1801CA2F4 @ 0x1801CA2F4
 * Callers:
 *     sub_1801CA520 @ 0x1801CA520 (sub_1801CA520.c)
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 * Callees:
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C8840 @ 0x1801C8840 (sub_1801C8840.c)
 *     sub_1801CBE18 @ 0x1801CBE18 (sub_1801CBE18.c)
 *     sub_1801D9AF0 @ 0x1801D9AF0 (sub_1801D9AF0.c)
 */

__int64 __fastcall sub_1801CA2F4(__int64 a1, __int64 a2, int a3, LPBC *a4)
{
  int (__fastcall *v8)(__int64, __int64, __int64 *, VARIANT *); // rax
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v11; // ecx
  int v12; // r9d
  HRESULT v13; // ebx
  __int64 v14; // rdx
  HRESULT v15; // eax
  LPBC v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pv[592]; // [rsp+50h] [rbp-B0h] BYREF

  v17 = 0LL;
  v8 = *(int (__fastcall **)(__int64, __int64, __int64 *, VARIANT *))(*(_QWORD *)a1 + 136LL);
  memset(&varIn, 0, sizeof(varIn));
  if ( v8(a1, a2, &qword_1805F4790, &varIn) >= 0 )
  {
    v10 = sub_1801D9AF0(&varIn, v9, &v17);
    goto LABEL_6;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         &xmmword_1805F4678,
         &varIn) >= 0 )
  {
    v13 = VariantToBuffer(&varIn, pv, 0x250u);
    if ( v13 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = sub_1800AD5F8(0LL, (__int64)pv, &v17);
LABEL_6:
    v13 = v10;
    goto LABEL_7;
  }
  v13 = sub_1801CBE18(v11, a1, a2, v12, 0, (__int64)&v17);
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( a3 )
      v15 = ((__int64 (__fastcall *)(LPBC, void *, LPBC *))v17->lpVtbl->QueryInterface)(v17, &unk_1805F4758, a4);
    else
      v15 = sub_1801C8840(v17, v14, a4);
    v13 = v15;
    ((void (__fastcall *)(LPBC))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v13;
}

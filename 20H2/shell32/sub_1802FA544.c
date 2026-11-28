/*
 * XREFs of sub_1802FA544 @ 0x1802FA544
 * Callers:
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 *     sub_1802F8160 @ 0x1802F8160 (sub_1802F8160.c)
 *     sub_1802F8880 @ 0x1802F8880 (sub_1802F8880.c)
 *     sub_1802FA158 @ 0x1802FA158 (sub_1802FA158.c)
 *     sub_1802FA3D4 @ 0x1802FA3D4 (sub_1802FA3D4.c)
 *     sub_1802FAF38 @ 0x1802FAF38 (sub_1802FAF38.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FB3B4 @ 0x1802FB3B4 (sub_1802FB3B4.c)
 *     sub_1802FB4C8 @ 0x1802FB4C8 (sub_1802FB4C8.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_1802FA544(__int64 a1)
{
  int v2; // edi
  WCHAR *v3; // r12
  _QWORD *v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, OLECHAR *, __int64 *); // rdi
  OLECHAR *v8; // rbx
  __int64 v9; // rcx
  bool v10; // sf
  unsigned int (__fastcall *v11)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v12)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v13)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v14)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v15)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v16)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  unsigned int (__fastcall *v17)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  __int64 (__fastcall *v18)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  __int64 (__fastcall *v19)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  __int64 (__fastcall *v20)(OLECHAR *, OLECHAR *, VARIANT *); // rdi
  OLECHAR *v22; // [rsp+30h] [rbp-40h]
  OLECHAR *v23; // [rsp+30h] [rbp-40h]
  OLECHAR *v24; // [rsp+30h] [rbp-40h]
  OLECHAR *v25; // [rsp+30h] [rbp-40h]
  OLECHAR *v26; // [rsp+30h] [rbp-40h]
  OLECHAR *v27; // [rsp+30h] [rbp-40h]
  OLECHAR *v28; // [rsp+30h] [rbp-40h]
  OLECHAR *v29; // [rsp+30h] [rbp-40h]
  OLECHAR *v30; // [rsp+30h] [rbp-40h]
  OLECHAR *v31; // [rsp+30h] [rbp-40h]
  OLECHAR *v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v3 = (WCHAR *)(a1 + 1770);
  if ( !*(_WORD *)(a1 + 1770) )
  {
    v4 = (_QWORD *)(a1 + 640);
    if ( *(_QWORD *)(a1 + 640)
      || (v2 = SHCORE_110(a1 + 112, *(unsigned __int16 *)(a1 + 632), L"XMLFILE", &v32), v2 >= 0)
      && (v2 = sub_1802FB3B4(v5, v32, v4), (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v32 + 16LL))(v32), v2 >= 0) )
    {
      v6 = *v4;
      v7 = *(__int64 (__fastcall **)(__int64, OLECHAR *, __int64 *))(*(_QWORD *)*v4 + 296LL);
      v8 = SysAllocString(L"properties");
      v32 = v8;
      v2 = v7(v6, v8, &v33);
      SysFreeString(v8);
      v10 = v2 < 0;
      if ( !v2 )
      {
        v2 = (**(__int64 (__fastcall ***)(__int64, void *, OLECHAR **))v33)(v33, &unk_1806336C8, &v32);
        if ( v2 >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          v11 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v22 = SysAllocString(L"layout");
          LOBYTE(v11) = v11(v32, v22, &varIn) == 0;
          SysFreeString(v22);
          if ( (_BYTE)v11 )
          {
            *(_DWORD *)(a1 + 712) = VariantToUInt32WithDefault(&varIn, 0);
            VariantClear(&varIn);
          }
          v12 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v23 = SysAllocString(L"elementprovider");
          LOBYTE(v12) = v12(v32, v23, &varIn) == 0;
          SysFreeString(v23);
          if ( (_BYTE)v12 )
          {
            VariantToGUID(&varIn, (GUID *)(a1 + 680));
            VariantClear(&varIn);
          }
          v13 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v24 = SysAllocString(L"initializer");
          LOBYTE(v13) = v13(v32, v24, &varIn) == 0;
          SysFreeString(v24);
          if ( (_BYTE)v13 )
          {
            VariantToGUID(&varIn, (GUID *)(a1 + 696));
            VariantClear(&varIn);
          }
          v14 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v25 = SysAllocString(L"icon");
          LOBYTE(v14) = v14(v32, v25, &varIn) == 0;
          SysFreeString(v25);
          if ( (_BYTE)v14 )
          {
            VariantToString(&varIn, (PWSTR)(a1 + 2290), 0x104u);
            VariantClear(&varIn);
          }
          v15 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v26 = SysAllocString(L"displayname");
          LOBYTE(v15) = v15(v32, v26, &varIn) == 0;
          SysFreeString(v26);
          if ( (_BYTE)v15 )
          {
            VariantToString(&varIn, (PWSTR)(a1 + 1250), 0x104u);
            SHLoadIndirectString((PCWSTR)(a1 + 1250), (PWSTR)(a1 + 1250), 0x104u, 0LL);
            VariantClear(&varIn);
          }
          v16 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v27 = SysAllocString(L"helptopic");
          LOBYTE(v16) = v16(v32, v27, &varIn) == 0;
          SysFreeString(v27);
          if ( (_BYTE)v16 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)(a1 + 2816));
            VariantClear(&varIn);
          }
          v17 = *(unsigned int (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v28 = SysAllocString(L"navpane");
          LOBYTE(v17) = v17(v32, v28, &varIn) == 0;
          SysFreeString(v28);
          if ( (_BYTE)v17 )
          {
            VariantToBoolean(&varIn, (BOOL *)(a1 + 2848));
            VariantClear(&varIn);
          }
          v18 = *(__int64 (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v29 = SysAllocString(L"canonicalname");
          LODWORD(v18) = v18(v32, v29, &varIn);
          SysFreeString(v29);
          if ( !(_DWORD)v18 )
          {
            VariantToString(&varIn, v3, 0x104u);
            VariantClear(&varIn);
          }
          v19 = *(__int64 (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v30 = SysAllocString(L"frameLayoutExtra");
          LODWORD(v19) = v19(v32, v30, &varIn);
          SysFreeString(v30);
          if ( !(_DWORD)v19 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)(a1 + 2824));
            VariantClear(&varIn);
          }
          v20 = *(__int64 (__fastcall **)(OLECHAR *, OLECHAR *, VARIANT *))(*(_QWORD *)v32 + 352LL);
          v31 = SysAllocString(L"frameLayoutExtraClsid");
          v2 = v20(v32, v31, &varIn);
          SysFreeString(v31);
          if ( !v2 )
          {
            VariantToGUID(&varIn, (GUID *)(a1 + 2832));
            VariantClear(&varIn);
          }
          (*(void (__fastcall **)(OLECHAR *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        v10 = v2 < 0;
      }
      if ( !v10 )
        return (unsigned int)sub_1802FB4C8(v9, *v4, a1 + 728, a1 + 730, 260);
    }
  }
  return (unsigned int)v2;
}

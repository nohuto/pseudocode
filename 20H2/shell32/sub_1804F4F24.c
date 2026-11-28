/*
 * XREFs of sub_1804F4F24 @ 0x1804F4F24
 * Callers:
 *     sub_1804F4CF4 @ 0x1804F4CF4 (sub_1804F4CF4.c)
 * Callees:
 *     sub_1800C0F5C @ 0x1800C0F5C (sub_1800C0F5C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F4154 @ 0x1804F4154 (sub_1804F4154.c)
 *     sub_1804F6184 @ 0x1804F6184 (sub_1804F6184.c)
 *     sub_1804F6444 @ 0x1804F6444 (sub_1804F6444.c)
 *     sub_18051769C @ 0x18051769C (sub_18051769C.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1804F4F24(__int64 a1)
{
  int v2; // edi
  void *v3; // rcx
  void *v4; // rcx
  int v5; // r14d
  __int64 i; // r15
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rbx
  __int64 v10; // rcx
  void *v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  HRESULT v15; // ebx
  __int64 v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    pv = 0LL;
    v2 = sub_1800C0F5C(*(__int64 **)(a1 + 32), (__int64)L"OpenSearchQueryTemplate", (PWSTR *)&pv);
    if ( v2 >= 0 && *(_WORD *)pv )
      v2 = sub_1804F6184(a1);
    v3 = pv;
    pv = 0LL;
    CoTaskMemFree(v3);
    if ( v2 >= 0 )
    {
      pv = 0LL;
      v2 = sub_1800C0F5C(*(__int64 **)(a1 + 32), (__int64)L"OpenSearchListTemplate", (PWSTR *)&pv);
      if ( v2 >= 0 && *(_WORD *)pv )
        v2 = sub_1804F6184(a1);
      v4 = pv;
      pv = 0LL;
      CoTaskMemFree(v4);
      if ( v2 >= 0 )
      {
        v5 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v7 = *(_QWORD *)(a1 + 48);
          v8 = v7 ? *(_DWORD *)v7 : 0;
          if ( v5 >= v8 )
            break;
          v9 = *(_QWORD *)(i + *(_QWORD *)(v7 + 8));
          if ( !StrCmpCW(*(LPCWSTR *)(a1 + 16), *(LPCWSTR *)v9) )
          {
            if ( *(_QWORD *)(v9 + 8) )
            {
              pv = 0LL;
              v2 = sub_1804F6444(v10, *(_QWORD *)(v9 + 8), &pv);
              v11 = pv;
              if ( v2 >= 0 )
              {
                v12 = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&pvar.vt = 31LL;
                *(_OWORD *)&pvar.decVal.Lo32 = (unsigned __int64)pv;
                v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
                       v12,
                       L"PropertyMap",
                       &pvar);
              }
              pv = 0LL;
              CoTaskMemFree(v11);
            }
            if ( v2 >= 0 )
            {
              if ( *(_QWORD *)(v9 + 16) )
              {
                v21 = 0LL;
                (***(void (__fastcall ****)(_QWORD, void *, __int64 *))(v9 + 16))(
                  *(_QWORD *)(v9 + 16),
                  &unk_180607808,
                  &v21);
                v20 = 0LL;
                v2 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 **))(*(_QWORD *)v21 + 24LL))(
                       v21,
                       &stru_1805F69D8,
                       &v20);
                if ( v2 >= 0 )
                  v2 = sub_1804F4154(*(_QWORD *)(a1 + 32), v20);
                sub_1800E2310((__int64 *)&v20);
                sub_1800E2310(&v21);
              }
              if ( v2 >= 0 && *(_DWORD *)(v9 + 24) )
                sub_18051769C(*(_QWORD *)(a1 + 32), L"LinkIsFilePath");
            }
          }
          ++v5;
        }
        if ( v2 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, PROPVARIANT *))(**(_QWORD **)(a1 + 32) + 24LL))(
                 *(_QWORD *)(a1 + 32),
                 L"DataSourceCLSID",
                 &pvar) >= 0 )
          {
            v13 = v2;
            if ( pvar.vt )
              v13 = -2147286953;
            v2 = v13;
          }
          PropVariantClear(&pvar);
          if ( v2 >= 0 )
          {
            v14 = *(_QWORD *)(a1 + 32);
            LODWORD(pv) = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
                   v14,
                   L"MaximumResultCount",
                   &pvar) < 0
              || (v15 = PropVariantToUInt32(&pvar, (ULONG *)&pv), PropVariantClear(&pvar), v15 < 0)
              || !(_DWORD)pv )
            {
              v16 = *(_QWORD *)(a1 + 32);
              memset(&pvar, 0, sizeof(pvar));
              pvar.vt = 19;
              pvar.lVal = 100;
              return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v16 + 32LL))(
                                     v16,
                                     L"MaximumResultCount",
                                     &pvar);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)v2;
}

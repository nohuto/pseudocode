/*
 * XREFs of sub_1801CEDD4 @ 0x1801CEDD4
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CCD00 @ 0x1801CCD00 (sub_1801CCD00.c)
 *     sub_1801D1BDC @ 0x1801D1BDC (sub_1801D1BDC.c)
 *     sub_1801D4664 @ 0x1801D4664 (sub_1801D4664.c)
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 *     sub_1801D719C @ 0x1801D719C (sub_1801D719C.c)
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801CEDD4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rdx
  int Str; // edi
  BSTR v9; // rax
  OLECHAR *v10; // rbx
  BSTR v11; // rax
  OLECHAR *v12; // rbx
  LPVOID v13; // rax
  SAFEARRAY *psa; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  BSTR v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[24]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  sub_1801D719C(a1, 12569LL);
  sub_1801D7218(a1, 0LL);
  sub_1801D7150(a1, 10LL);
  ppv = 0LL;
  v18 = 0LL;
  Str = CoCreateInstance(&stru_1806022F0, 0LL, 0x17u, &stru_180603E98, &ppv);
  if ( Str >= 0 )
  {
    Str = sub_1801D1BDC(psz, v7, 1LL);
    if ( Str >= 0 )
    {
      v9 = SysAllocString(psz);
      v10 = v9;
      v17 = v9;
      Str = v9 ? (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)ppv + 176LL))(ppv, v9) : -2147024882;
      SysFreeString(v10);
      if ( Str >= 0 )
      {
        Str = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v18);
        if ( Str >= 0 )
        {
          Str = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 272LL))(ppv, v18);
          if ( Str >= 0 )
          {
            Str = sub_1801D4664(a2, &psa, &v17);
            if ( Str >= 0 )
            {
              if ( !(_DWORD)psa && !(_DWORD)v17 )
              {
                psa = 0LL;
                Str = (*(__int64 (__fastcall **)(__int64, SAFEARRAY **))(*(_QWORD *)a2 + 320LL))(a2, &psa);
                if ( Str < 0 )
                  goto LABEL_24;
                Str = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY *))(*(_QWORD *)ppv + 448LL))(ppv, psa);
                if ( Str >= 0 )
                {
                  LODWORD(v17) = 0;
                  Str = (*(__int64 (__fastcall **)(LPVOID, BSTR *))(*(_QWORD *)ppv + 352LL))(ppv, &v17);
                }
                SafeArrayDestroy(psa);
              }
              if ( Str >= 0 )
              {
                value[0] = 0;
                Str = PSPropertyBag_ReadStr(*(IPropertyBag **)(a1 + 688), L"Disc Label", value, 17);
                if ( Str >= 0 )
                {
                  v11 = SysAllocString(value);
                  v12 = v11;
                  v17 = v11;
                  if ( v11 )
                    Str = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)ppv + 120LL))(ppv, v11);
                  else
                    Str = -2147024882;
                  SysFreeString(v12);
                  if ( Str >= 0 )
                  {
                    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 432LL))(ppv, 0LL);
                    Str = sub_1801CCD00(a1, (__int64)ppv);
                    if ( Str >= 0 )
                    {
                      v13 = ppv;
                      ppv = 0LL;
                      *a4 = v13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  sub_1800E2310(&v18);
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)Str;
}

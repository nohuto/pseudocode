/*
 * XREFs of sub_1804F5720 @ 0x1804F5720
 * Callers:
 *     sub_1804F554C @ 0x1804F554C (sub_1804F554C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180491E38 @ 0x180491E38 (sub_180491E38.c)
 *     sub_1804F4880 @ 0x1804F4880 (sub_1804F4880.c)
 *     sub_1804F49E4 @ 0x1804F49E4 (sub_1804F49E4.c)
 *     sub_1804F52C4 @ 0x1804F52C4 (sub_1804F52C4.c)
 *     sub_1804F66CC @ 0x1804F66CC (sub_1804F66CC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804F5720(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rax
  __int64 v5; // rsi
  __int64 *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  OLECHAR *v16; // rcx
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+50h] [rbp-30h] BYREF
  LPCOLESTR strIn; // [rsp+58h] [rbp-28h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h]

  v4 = (const WCHAR *)sub_180040F50(0x20uLL);
  v5 = (__int64)v4;
  v23 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (__int64 *)v5;
  v28 = v5;
  if ( v5 )
  {
    v7 = 1;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, L"format", 0LL) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &pszStr1, 0LL);
      if ( v7 >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( pszStr1[v10] );
        v7 = sub_180062A10(v9, v8, pszStr1, v10, v19, (char **)v5);
      }
      if ( !v7 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v27);
            if ( v7 )
              goto LABEL_40;
            if ( v27 != 1 )
              break;
            v7 = (*(__int64 (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, &psz1, 0LL);
            if ( v7 < 0 )
              goto LABEL_36;
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_36;
            v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &pszStr1, 0LL);
            if ( v7 < 0 )
              goto LABEL_36;
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
            {
              if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
              {
                if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
                {
                  strIn = 0LL;
                  if ( (int)sub_1804F52C4(v15, a2, (LPWSTR *)&strIn) >= 0
                    && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  {
                    *(_DWORD *)(v5 + 24) = pboolOut[0];
                  }
                  v16 = (OLECHAR *)strIn;
                  strIn = 0LL;
                  CoTaskMemFree(v16);
                }
                goto LABEL_36;
              }
              v7 = sub_1804F4880(&v21);
              if ( v7 >= 0 )
              {
                strIn = 0LL;
                v7 = sub_1804F66CC(v13, &strIn);
                if ( v7 >= 0 )
                {
                  v7 = sub_180491E38(a2, v14, v21, (IUnknown *)strIn);
                  if ( v7 >= 0 )
                    sub_1800B6DA8((_QWORD *)(v5 + 16), (__int64)strIn);
                }
                goto LABEL_27;
              }
            }
            else
            {
              v7 = sub_1804F49E4(&v20);
              if ( v7 >= 0 )
              {
                strIn = 0LL;
                v7 = sub_1804F66CC(v11, &strIn);
                if ( v7 >= 0 )
                {
                  v7 = sub_180491E38(a2, v12, v20, (IUnknown *)strIn);
                  if ( v7 >= 0 )
                    sub_1800B6DA8((_QWORD *)(v5 + 8), (__int64)strIn);
                }
LABEL_27:
                sub_1800E2310((__int64 *)&strIn);
              }
            }
LABEL_36:
            if ( v7 )
              goto LABEL_37;
          }
          if ( v27 == 15 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v23, 0LL);
            if ( v7 >= 0 && !StrCmpCW(v23, L"ResultsProcessing") )
            {
LABEL_37:
              if ( !v7 )
              {
                v6 = 0LL;
                sub_18009ED20(*(_QWORD *)(a1 + 48), 0x7FFFFFFF, v5);
              }
              break;
            }
            goto LABEL_36;
          }
        }
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_40:
  if ( v6 )
  {
    sub_1800E2310(v6 + 2);
    sub_1800E2310(v6 + 1);
    v17 = (void *)*v6;
    *v6 = 0LL;
    CoTaskMemFree(v17);
    sub_180111ECC(v6);
  }
  return (unsigned int)v7;
}

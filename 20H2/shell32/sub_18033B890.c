/*
 * XREFs of sub_18033B890 @ 0x18033B890
 * Callers:
 *     sub_18033BFF0 @ 0x18033BFF0 (sub_18033BFF0.c)
 *     sub_180519360 @ 0x180519360 (sub_180519360.c)
 * Callees:
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C04F8 @ 0x1801C04F8 (sub_1801C04F8.c)
 *     sub_18033B70C @ 0x18033B70C (sub_18033B70C.c)
 *     sub_18033C1D0 @ 0x18033C1D0 (sub_18033C1D0.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 *     sub_18050EC88 @ 0x18050EC88 (sub_18050EC88.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18033B890(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  const WCHAR *v10; // rcx
  PWSTR ppszOut; // [rsp+40h] [rbp-C0h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR v14; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  _WORD v18[68]; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR psz; // [rsp+108h] [rbp+8h]
  int v20; // [rsp+110h] [rbp+10h]
  _WORD v21[68]; // [rsp+120h] [rbp+20h] BYREF
  _WORD *v22; // [rsp+1A8h] [rbp+A8h]
  int v23; // [rsp+1B0h] [rbp+B0h]
  __int64 v24; // [rsp+1C0h] [rbp+C0h] BYREF
  int v25; // [rsp+1C8h] [rbp+C8h]

  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(a2, &v16);
  if ( v6 >= 0 )
  {
    v18[0] = 0;
    psz = v18;
    v20 = 65;
    if ( a1 )
      sub_18050EBE0(v18, a1, 0xFFFFFFFFLL);
    v7 = 0;
    if ( v16 )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)a2 + 48LL))(a2, v7, &bstrString);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, BSTR, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 bstrString,
                 &propvar);
          if ( v6 >= 0 )
          {
            v24 = 0LL;
            v25 = 0;
            ppszOut = 0LL;
            if ( propvar.vt == 31 || propvar.vt == 8 )
            {
              v9 = sub_18033B70C((__int16 *)&propvar, v8, &v14);
              v10 = v14;
            }
            else
            {
              sub_1801C04F8(&v24, 6uLL, 0LL, 0LL, 2048, L":%04x");
              v9 = PropVariantToStringAlloc(&propvar, &ppszOut);
              v10 = ppszOut;
              v14 = ppszOut;
            }
            v6 = v9;
            if ( v9 >= 0 )
            {
              v6 = sub_18033C1D0(v10, (LPWSTR *)&pv);
              if ( v6 >= 0 )
              {
                v21[0] = 0;
                v22 = v21;
                v23 = 65;
                v6 = sub_18050EC88(v21, L"%s%s=%s&", bstrString, &v24, pv);
                if ( v6 >= 0 )
                  v6 = sub_18050EBE0(v18, v22, 0xFFFFFFFFLL);
                CoTaskMemFree(pv);
                sub_1800EB88C(v21);
              }
              CoTaskMemFree(ppszOut);
            }
            PropVariantClear(&propvar);
          }
          SysFreeString(bstrString);
        }
        if ( ++v7 >= v16 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      if ( v6 >= 0 )
        v6 = SHStrDupW(psz, a3);
    }
    sub_1800EB88C(v18);
  }
  return (unsigned int)v6;
}

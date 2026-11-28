/*
 * XREFs of sub_1801CCD00 @ 0x1801CCD00
 * Callers:
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA740 @ 0x1801CA740 (sub_1801CA740.c)
 *     sub_1801CCEB8 @ 0x1801CCEB8 (sub_1801CCEB8.c)
 *     sub_1801D151C @ 0x1801D151C (sub_1801D151C.c)
 *     sub_1801D6EA0 @ 0x1801D6EA0 (sub_1801D6EA0.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801CCD00(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h]
  int v9[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = sub_1801D151C(a1 + 132, pszName);
  if ( v4 >= 0 )
  {
    v4 = sub_1802746C8(pszName, 0LL);
    if ( v4 >= 0 )
    {
      ppv[0] = 0LL;
      v4 = SHBindToObject(0LL, pidl, 0LL, &stru_18060E1F8, ppv);
      if ( v4 >= 0 )
      {
        *(_QWORD *)v9 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v9);
        if ( v4 >= 0 )
        {
          *(_DWORD *)(a1 + 764) = 0;
          v4 = sub_1801CCEB8(a1, a2, v9[0], (int)ppv[0], pszName, 0);
          if ( *(_QWORD *)(a1 + 752) )
          {
            if ( (int)sub_1801CA740(a1 + 80, &v7, &v6) < 0
              || *(_QWORD *)(a1 + 752) + *(_QWORD *)(a1 + 744) + *(_QWORD *)(a1 + 752) / 0x14uLL <= v6 )
            {
              v4 = -1062555360;
            }
            else
            {
              v4 = sub_1801D6EA0(a1);
            }
          }
        }
        sub_1800E2310((__int64 *)v9);
      }
      CoTaskMemFree((LPVOID)pidl);
      sub_1800E2310((__int64 *)ppv);
    }
  }
  return (unsigned int)v4;
}

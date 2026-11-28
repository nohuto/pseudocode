/*
 * XREFs of sub_180388AE0 @ 0x180388AE0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180388D40 @ 0x180388D40 (sub_180388D40.c)
 *     sub_18038A3BC @ 0x18038A3BC (sub_18038A3BC.c)
 *     sub_18038A438 @ 0x18038A438 (sub_18038A438.c)
 *     sub_18038A874 @ 0x18038A874 (sub_18038A874.c)
 */

__int64 __fastcall sub_180388AE0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  LPITEMIDLIST ID; // rax
  HRESULT v15; // eax
  ITEMIDLIST *v16; // rcx
  const WCHAR *v17; // rcx
  int v18; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v25[264]; // [rsp+100h] [rbp+0h] BYREF
  char v26[528]; // [rsp+310h] [rbp+210h] BYREF

  v8 = sub_18038A874(a2);
  v9 = v8 + 14;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  if ( v11 )
  {
    if ( *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x21) )
    {
      if ( (int)sub_18038A3BC(v11, a2, &pidl) < 0 )
      {
        v12 = sub_18038A438(v13, a2, &psz);
        if ( v12 < 0 )
          return (unsigned int)v12;
        v17 = psz;
        *(_DWORD *)a4 = 0;
        v15 = SHStrDupW(v17, (LPWSTR *)(a4 + 8));
        v16 = (ITEMIDLIST *)psz;
      }
      else
      {
        ID = ILFindLastID(pidl);
        v15 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, __int64))(**(_QWORD **)(a1 + 96) + 88LL))(
                *(_QWORD *)(a1 + 96),
                ID,
                a3,
                a4);
        v16 = (ITEMIDLIST *)pidl;
      }
      v12 = v15;
      CoTaskMemFree(v16);
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        v12 = sub_180388D40(a2, &rpkey, &propvar);
        if ( v12 >= 0 )
          v12 = PropVariantToString(&propvar, v25, 0x104u);
        PropVariantClear(&propvar);
      }
      else
      {
        v12 = api_ms_win_shlwapi_ie_l1_1_0_24(v11, v23, 39LL);
        if ( v12 < 0 )
          return (unsigned int)v12;
        if ( (a3 & 1) != 0 )
        {
          v18 = sub_180055790(v25, 260LL, (__int64)v23);
        }
        else
        {
          v12 = sub_1800F8794(0, v26);
          if ( v12 < 0 )
            return (unsigned int)v12;
          v12 = api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_18060B138, v24, 39LL);
          if ( v12 < 0 )
            return (unsigned int)v12;
          v18 = sub_180056860((char *)v25, 260LL, (const char *)L"%s\\::%s\\%s", v26, v24, v23);
        }
        v12 = v18;
      }
      if ( v12 >= 0 )
      {
        *(_DWORD *)a4 = 0;
        return (unsigned int)SHStrDupW(v25, (LPWSTR *)(a4 + 8));
      }
    }
  }
  else
  {
    v12 = -2147024809;
    if ( !a2 || !*a2 )
      return 1;
  }
  return (unsigned int)v12;
}

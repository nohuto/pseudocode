/*
 * XREFs of sub_1802729E0 @ 0x1802729E0
 * Callers:
 *     sub_1802702F0 @ 0x1802702F0 (sub_1802702F0.c)
 *     sub_180270310 @ 0x180270310 (sub_180270310.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026FFCC @ 0x18026FFCC (sub_18026FFCC.c)
 *     sub_1802702C0 @ 0x1802702C0 (sub_1802702C0.c)
 *     sub_180273270 @ 0x180273270 (sub_180273270.c)
 *     sub_1802732A8 @ 0x1802732A8 (sub_1802732A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802729E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // r9
  _QWORD *v9; // rcx
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rdi
  int v14; // ecx
  const WCHAR *v15; // rax
  int v16; // eax
  int v17; // ecx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = sub_180273270(a2);
  v9 = (_QWORD *)((v7 + 14) & -(__int64)(v7 != 0));
  if ( v9 )
  {
    v11 = *v9 - 0x4DBCD3A012B1697ELL;
    if ( *v9 == 0x4DBCD3A012B1697ELL )
      v11 = v9[1] - 0x4D933F4AF6CC68B5LL;
    if ( !v11 )
      goto LABEL_12;
    v12 = *v9 - 0x41CA1AC47E0522FCLL;
    if ( *v9 == 0x41CA1AC47E0522FCLL )
      v12 = v9[1] - 0x419C7A411036D0AFLL;
    if ( v12 )
    {
      v13 = (__int64 *)(a1 + 128);
      if ( *v13 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v13)(*v13, a3, a4);
      sub_18001D3AC(v13);
      v10 = sub_1802732A8(v14, (unsigned int)L"twinui.dll", -10203, (unsigned int)&qword_1805F3A80, (__int64)v13);
      if ( v10 >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v13)(*v13, a3, a4);
    }
    else
    {
LABEL_12:
      pvar.vt = 0;
      v10 = sub_18026FFCC(v8, (__int64)&qword_180607B88, &pvar);
      if ( v10 >= 0 )
      {
        v15 = sub_1802702C0((__int64)&pvar);
        v10 = sub_180055790(pszIconFile, 260LL, (__int64)v15);
        if ( v10 >= 0 )
        {
          v16 = PathParseIconLocationW(pszIconFile);
          if ( v16 > 0 )
            v10 = -2147467259;
          else
            v10 = sub_1802732A8(v17, (unsigned int)pszIconFile, v16, a3, (__int64)a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v10;
}

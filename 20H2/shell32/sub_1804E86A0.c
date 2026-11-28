/*
 * XREFs of sub_1804E86A0 @ 0x1804E86A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E83CC @ 0x1804E83CC (sub_1804E83CC.c)
 *     sub_1804E8420 @ 0x1804E8420 (sub_1804E8420.c)
 *     sub_1804E9498 @ 0x1804E9498 (sub_1804E9498.c)
 *     sub_1804E9928 @ 0x1804E9928 (sub_1804E9928.c)
 *     sub_1804E9CD0 @ 0x1804E9CD0 (sub_1804E9CD0.c)
 *     sub_1804EAD94 @ 0x1804EAD94 (sub_1804EAD94.c)
 */

__int64 __fastcall sub_1804E86A0(__int64 a1, const WCHAR *a2, VARIANTARG *a3)
{
  signed int v3; // r12d
  int v7; // ebx
  WCHAR *v8; // rcx
  PWSTR v9; // rax
  __int64 v10; // r15
  __int64 v11; // r8
  LPCWSTR *v12; // r13
  __int64 v13; // rax
  int v14; // eax
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[528]; // [rsp+260h] [rbp+160h] BYREF

  v3 = 0;
  v7 = -2147024809;
  if ( !a2 || !a3 )
    return (unsigned int)v7;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
           qword_1806D8768,
           v18,
           260LL,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( !(unsigned int)SHExpandEnvironmentStringsW(v18, psz, 260LL) )
      sub_180055790(psz, 260LL, (__int64)v18);
LABEL_7:
    v8 = psz;
LABEL_26:
    v7 = sub_1800E39B4(v8, (__int64)a3);
LABEL_42:
    if ( v7 >= 0 )
      return (unsigned int)sub_1804EAD94(a3);
    return (unsigned int)v7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    v7 = sub_1804E9928(a1 - 48);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = *(WCHAR **)(a1 + 5456);
    if ( v8 )
      goto LABEL_26;
    v8 = *(WCHAR **)(a1 + 5440);
    if ( v8 )
      goto LABEL_26;
    v7 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
           qword_1806D8768,
           psz,
           260LL,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"Background_TILE") )
  {
    if ( !qword_1806D8768 )
      return (unsigned int)v7;
    pclsid.Data1 = 8;
    v7 = (*(__int64 (__fastcall **)(__int64, CLSID *, _QWORD))(*(_QWORD *)qword_1806D8768 + 48LL))(
           qword_1806D8768,
           &pclsid,
           0LL);
    if ( v7 < 0 )
      return (unsigned int)v7;
    a3->lVal = *(_DWORD *)&pclsid.Data2;
    a3->vt = 19;
    goto LABEL_42;
  }
  if ( !(unsigned int)sub_1804E83CC(a2) )
  {
    if ( !(unsigned int)sub_1804E8420(a2) )
      return (unsigned int)v7;
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( aSp0[v11] );
    v12 = (LPCWSTR *)&off_1805DA758;
    *(_QWORD *)&pclsid.Data1 = (-(__int64)(StrCmpNIW_0(a2, L"SP_1", v11) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
    while ( 1 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( aSp0[v13] );
      if ( !lstrcmpiW(&a2[(unsigned int)v13], *v12) )
        break;
      ++v3;
      v12 += 4;
      if ( (unsigned int)v3 >= 6 )
        return (unsigned int)v7;
    }
    a3->vt = 11;
    do
      ++v10;
    while ( aSp0[v10] );
    if ( StrCmpNIW_0(L"POLI", a2, v10) )
      v14 = *(_DWORD *)(a1 + 8 * (v3 + *(_QWORD *)&pclsid.Data1));
    else
      v14 = *(_DWORD *)(a1 + 8LL * v3 + 5352);
    v7 = 0;
    a3->iVal = -(v14 != 0);
    goto LABEL_42;
  }
  v7 = sub_1804E9CD0(a1 - 48);
  if ( v7 >= 0 )
  {
    sub_180055790(psz, 260LL, (__int64)(a2 + 6));
    v7 = SHCLSIDFromString(psz, &pclsid);
    if ( v7 >= 0 )
    {
      v9 = StrChrW_0(a2 + 8, 0x3Au);
      if ( !v9 )
        v9 = StrChrW_0(a2 + 8, 0x3Bu);
      v7 = -2147467259;
      if ( v9 )
      {
        v7 = sub_1804E9498(a1 - 48, &pclsid, v9 + 1);
        if ( v7 >= 0 )
        {
          v8 = (WCHAR *)v18;
          goto LABEL_26;
        }
      }
    }
  }
  return (unsigned int)v7;
}

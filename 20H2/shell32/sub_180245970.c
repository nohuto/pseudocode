/*
 * XREFs of sub_180245970 @ 0x180245970
 * Callers:
 *     sub_180245380 @ 0x180245380 (sub_180245380.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802456D4 @ 0x1802456D4 (sub_1802456D4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180245970(__int64 a1, _QWORD *a2, __int64 *a3)
{
  unsigned int v6; // esi
  bool v7; // r15
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // edx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rdx
  __int64 v20; // r8
  char *v21; // r9
  WCHAR v22; // ax
  WCHAR *v23; // rax
  HRESULT v24; // eax
  int v25; // r9d
  int v26; // edx
  void *v27; // rbx
  __int64 (__fastcall *v28)(void *, __int64, const IID *, __int64 *); // rdi
  int v29; // eax
  HRESULT v30; // eax
  __int64 v31; // rax
  void *v32; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszCanonicalName; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPropList[1024]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+898h] [rbp+798h]

  v6 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 32) || !*(_QWORD *)(a1 + 40) )
  {
    v10 = -2147467259;
    v11 = 263;
    goto LABEL_52;
  }
  v7 = sub_1802456D4(a1);
  v8 = pszPropList;
  v9 = 1024LL;
  if ( v7 )
  {
    v10 = sub_180055790(pszPropList, 1024LL, a1 + 220);
    if ( v10 < 0 )
    {
      v11 = 270;
LABEL_52:
      sub_18006CA9C(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v10);
      return (unsigned int)v10;
    }
  }
  else
  {
    do
    {
      if ( v9 == -2147482622 )
        break;
      v12 = *(WCHAR *)((char *)v8 + (char *)L"prop:" - (char *)pszPropList);
      if ( !v12 )
        break;
      *v8++ = v12;
      --v9;
    }
    while ( v9 );
    v13 = v8 - 1;
    if ( v9 )
      v13 = v8;
    *v13 = 0;
    v10 = v9 == 0 ? 0x8007007A : 0;
    if ( !v9 )
    {
      v11 = 275;
      goto LABEL_52;
    }
  }
  if ( *(_DWORD *)(a1 + 216) )
  {
    while ( 1 )
    {
      ppszCanonicalName = 0LL;
      v14 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)(a1 + 4 * (v6 + 4LL * v6 + 14)), &ppszCanonicalName);
      v10 = v14;
      if ( v14 < 0 )
        break;
      if ( v7 || v6 )
      {
        v15 = 1024LL;
        v16 = pszPropList;
        do
        {
          if ( !*v16 )
            break;
          ++v16;
          --v15;
        }
        while ( v15 );
        v10 = v15 == 0 ? 0x80070057 : 0;
        v17 = v15 ? 1024 - v15 : 0LL;
        if ( !v15 )
          goto LABEL_39;
        v18 = 1024 - v17;
        v19 = &pszPropList[v17];
        if ( v17 != 1024 )
        {
          v20 = 2147483646LL;
          v21 = (char *)((char *)L";" - (char *)v19);
          do
          {
            if ( !v20 )
              break;
            v22 = *(_WORD *)&v21[(_QWORD)v19];
            if ( !v22 )
              break;
            *v19++ = v22;
            --v20;
            --v18;
          }
          while ( v18 );
        }
        v23 = v19 - 1;
        if ( v18 )
          v23 = v19;
        *v23 = 0;
        v10 = v18 == 0 ? 0x8007007A : 0;
        if ( !v18 )
        {
LABEL_39:
          v25 = v10;
          v26 = 285;
          goto LABEL_41;
        }
      }
      v10 = sub_18007B840(pszPropList, 1024LL, (__int64)ppszCanonicalName);
      if ( v10 < 0 )
      {
        v25 = v10;
        v26 = 287;
        goto LABEL_41;
      }
      if ( ppszCanonicalName )
        CoTaskMemFree(ppszCanonicalName);
      if ( ++v6 >= *(_DWORD *)(a1 + 216) )
        goto LABEL_36;
    }
    v25 = v14;
    v26 = 282;
LABEL_41:
    sub_18006CA9C(
      (int)retaddr,
      v26,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      v25);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
  else
  {
LABEL_36:
    ppvItem = 0LL;
    sub_18001D3AC((__int64 *)&ppvItem);
    v24 = SHCreateItemWithParent(
            0LL,
            *(IShellFolder **)(a1 + 32),
            *(LPCITEMIDLIST *)(a1 + 40),
            &stru_1805F4700,
            &ppvItem);
    v10 = v24;
    if ( v24 >= 0 )
    {
      v35 = 0LL;
      v27 = ppvItem;
      v28 = *(__int64 (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvItem + 64LL);
      sub_18001D3AC(&v35);
      v29 = v28(v27, 64LL, &stru_1805F4710, &v35);
      v10 = v29;
      if ( v29 >= 0 )
      {
        ppv = 0LL;
        sub_18001D3AC((__int64 *)&ppv);
        v30 = PSGetPropertyDescriptionListFromString(pszPropList, &stru_1805F8C88, &ppv);
        v10 = v30;
        if ( v30 >= 0 )
        {
          v31 = v35;
          v35 = 0LL;
          *a3 = v31;
          v32 = ppv;
          ppv = 0LL;
          *a2 = v32;
          v10 = 0;
        }
        else
        {
          sub_18006CA9C(
            (int)retaddr,
            297,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
            v30);
        }
        sub_18001D3AC((__int64 *)&ppv);
      }
      else
      {
        sub_18006CA9C(
          (int)retaddr,
          294,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
          v29);
      }
      sub_18001D3AC(&v35);
    }
    else
    {
      sub_18006CA9C(
        (int)retaddr,
        291,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v24);
    }
    sub_18001D3AC((__int64 *)&ppvItem);
  }
  return (unsigned int)v10;
}

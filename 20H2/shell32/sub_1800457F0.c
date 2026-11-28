/*
 * XREFs of sub_1800457F0 @ 0x1800457F0
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_1800638BC @ 0x1800638BC (sub_1800638BC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F390 @ 0x18020F390 (sub_18020F390.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800457F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  int v6; // eax
  int v7; // eax
  const WCHAR *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  int v11; // edi
  const WCHAR *v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  unsigned __int64 v17; // r9
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  HRESULT v21; // eax
  void *v22; // rbx
  int (__fastcall *v23)(void *, __int128 *, LPCWSTR *); // rdi
  const WCHAR *v24; // r8
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkeyOut; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszAssoc[2]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 8);
  v4 = *(unsigned int *)(a2 + 4);
  *(_DWORD *)(a1 + 184) = v4;
  *(_DWORD *)(a1 + 196) = (v4 & 0xC) == 12;
  v5 = ((unsigned int)v4 >> 7) & 1;
  *(_DWORD *)(a1 + 144) = v5;
  if ( (v4 & 0x400) != 0 )
    *(_DWORD *)(a1 + 144) = v5 | 2;
  if ( (v4 & 0x10003) == 1 || (v4 &= 3u, v6 = 0, (_BYTE)v4 == 3) )
    v6 = 1;
  *(_DWORD *)(a1 + 188) = v6;
  if ( v6 || (*(_DWORD *)(a2 + 4) & 0x401140) != 0 || (v7 = 0, *(_QWORD *)(a2 + 16)) )
    v7 = 1;
  *(_DWORD *)(a1 + 200) = v7;
  *(_DWORD *)(a1 + 148) = *(_DWORD *)(a2 + 48);
  if ( (*(_BYTE *)(a2 + 4) & 4) != 0 && (v4 = *(_QWORD *)(a2 + 64)) != 0 )
  {
    v18 = sub_1800D0680((void *)v4);
    if ( v18 < 0 )
    {
      v19 = 626LL;
LABEL_31:
      sub_18006CA9C(
        retaddr,
        v19,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        (unsigned int)v18);
      return (unsigned int)v18;
    }
  }
  else if ( !*(_QWORD *)(a2 + 24) && !*(_QWORD *)(a2 + 40) )
  {
    v18 = SHGetFolderLocation_0(0LL, 5, 0LL, 0, (LPITEMIDLIST *)(a1 + 80));
    if ( v18 < 0 )
    {
      v19 = 636LL;
      goto LABEL_31;
    }
  }
  v8 = *(const WCHAR **)(a2 + 32);
  v9 = -1LL;
  if ( v8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v8[v10] );
    v11 = sub_180040420(v4, a2, v8, v10, 1LL, (char **)(a1 + 96));
    if ( v11 < 0 )
    {
      v20 = 641LL;
      goto LABEL_38;
    }
  }
  v12 = *(const WCHAR **)(a2 + 16);
  if ( v12 )
  {
    if ( *v12 )
    {
      if ( CompareStringOrdinal(v12, -1, L"taskbarpin", -1, 1) != 2 )
      {
        v16 = *(const WCHAR **)(a2 + 16);
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        v11 = sub_180040420(v15, a2, v16, v17, 1LL, (char **)(a1 + 104));
        if ( v11 < 0 )
        {
          v20 = 649LL;
LABEL_38:
          sub_18006CA9C(
            retaddr,
            v20,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
            (unsigned int)v11);
          return (unsigned int)v11;
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 184) & 3) == 3 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      ppv = 0LL;
      sub_18001D3AC((__int64 *)&ppv);
      v21 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &stru_1805F4700, &ppv);
      v18 = v21;
      if ( v21 < 0 )
      {
        sub_18006CA9C(
          retaddr,
          667LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          (unsigned int)v21);
        sub_18001D3AC((__int64 *)&ppv);
        return (unsigned int)v18;
      }
      if ( (unsigned int)sub_18020F390(ppv) )
      {
        pszAssoc[0] = 0LL;
        v22 = ppv;
        v23 = *(int (__fastcall **)(void *, __int128 *, LPCWSTR *))(*(_QWORD *)ppv + 136LL);
        sub_180058D2C(pszAssoc, 0LL);
        if ( v23(v22, &xmmword_1805F3A90, pszAssoc) >= 0 )
        {
          phkeyOut = 0LL;
          sub_18006321C(&phkeyOut, 0LL);
          if ( AssocQueryKeyW(0, ASSOCKEY_CLASS, pszAssoc[0], 0LL, &phkeyOut) >= 0 )
            RegOpenKeyExW(phkeyOut, 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
          if ( phkeyOut )
            RegCloseKey(phkeyOut);
        }
        if ( pszAssoc[0] )
          CoTaskMemFree((LPVOID)pszAssoc[0]);
      }
      sub_18001D3AC((__int64 *)&ppv);
    }
    if ( !*(_QWORD *)(a1 + 120) )
    {
      RegOpenKeyExW(*(HKEY *)(a2 + 80), 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
      if ( !*(_QWORD *)(a1 + 120) )
        return 2147943555LL;
    }
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 184) & 0x10003;
    if ( (_DWORD)v13 == 1 )
    {
      v24 = *(const WCHAR **)(a2 + 72);
      if ( v24 )
      {
        do
          ++v9;
        while ( v24[v9] );
        v18 = sub_180040420(v13, a2, v24, v9, 1LL, (char **)(a1 + 112));
        if ( v18 < 0 )
        {
          v19 = 698LL;
          goto LABEL_31;
        }
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 204) = 1;
    if ( (unsigned int)sub_1800638BC(*(_QWORD *)(a2 + 96), pszAssoc, 0LL) )
      *(LPCWSTR *)(a1 + 152) = pszAssoc[0];
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_QWORD *)(a2 + 104) = 0LL;
  return 0LL;
}

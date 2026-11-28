/*
 * XREFs of sub_1800E522C @ 0x1800E522C
 * Callers:
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 * Callees:
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E522C(
        __int64 a1,
        __int64 *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        LPITEMIDLIST *a5,
        LPCWSTR lpString,
        _QWORD *a7,
        unsigned int a8)
{
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  signed __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // esi
  const WCHAR *ExtensionW; // r12
  const WCHAR *v17; // rsi
  __int64 v18; // rcx
  _BYTE v21[272]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[2088]; // [rsp+160h] [rbp+60h] BYREF

  v10 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 )
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  if ( v10 >= 0 )
  {
    v12 = *a2;
    String[0] = 0;
    v10 = -2147467259;
    if ( (*(int (__fastcall **)(__int64 *, const ITEMIDLIST *, _QWORD, _BYTE *))(v12 + 88))(a2, a4, a8, v21) >= 0
      && (int)SHCORE_145(v21, a4, String, 2084LL) >= 0 )
    {
      v13 = (unsigned int)lstrlenW(String);
      v14 = lstrlenW(lpString);
      v15 = v14;
      if ( (_DWORD)v13 )
      {
        if ( v14 >= (unsigned int)v13
          && !StrCmpNIW_0(String, lpString, v13)
          && (v15 == (_DWORD)v13
           || lpString[v13] == 47
           || lpString[v13] == 92
           || (_DWORD)v13 == 3 && String[1] == 58 && String[2] == 92) )
        {
          goto LABEL_26;
        }
        v13 = PathFindExtensionW(String) - String;
        ExtensionW = PathFindExtensionW(String);
        v17 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v17) )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v17[v18] );
          v17 += v18 + 1;
          if ( !*v17 )
            return (unsigned int)v10;
        }
        if ( (a8 & 0x8001) != 1
          && lstrlenW(lpString) >= (int)v13
          && (lpString[(int)v13] & 0xFFDF) == 0
          && !StrCmpNIW_0(String, lpString, v13) )
        {
LABEL_26:
          v10 = 0;
          *a7 = &lpString[(unsigned int)v13];
          *a5 = ILCombine(a3, a4);
        }
      }
    }
  }
  return (unsigned int)v10;
}

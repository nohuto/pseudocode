/*
 * XREFs of ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803821F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802BDC98 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180386064 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803868B0 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1804E61F8 (ILCompareRelIDs.c)
 */

__int64 __fastcall CNetFolder::CompareIDs(
        CNetFolder *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  const struct IDNETRESOURCE *v7; // rbp
  const struct _ITEMIDLIST_RELATIVE *v8; // r9
  const struct IDNETRESOURCE *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r8
  const struct _ITEMIDLIST_RELATIVE *v12; // r9
  const struct IDNETRESOURCE *v13; // rdi
  CNetFolder *v14; // r14
  struct IShellFolder2 *v15; // rsi
  unsigned int v16; // r9d
  const WCHAR *Provider; // rbp
  unsigned int v18; // r9d
  const WCHAR *v19; // rax
  int v20; // eax
  unsigned __int16 v22[264]; // [rsp+20h] [rbp-468h] BYREF
  unsigned __int16 v23[264]; // [rsp+230h] [rbp-258h] BYREF

  v7 = CNetFolder::_IsValidID(a3);
  v9 = CNetFolder::_IsValidID(v8);
  v13 = v9;
  if ( v7 && v9 )
  {
    if ( !(_WORD)a2 && (!*((_BYTE *)v7 + 5) || !*((_BYTE *)v9 + 5)) )
      return 0;
    v14 = (CNetFolder *)(v11 - 48);
    v15 = (struct IShellFolder2 *)(v11 & -(__int64)(v11 != 48));
    v10 = CompareIDsImpl(v15, a2, a3, v12);
    if ( !v10 && (a2 & 0x80000000) != 0 )
    {
      Provider = CNetFolder::_GetProvider(v14, v7, v22, v16);
      v19 = CNetFolder::_GetProvider(v14, v13, v23, v18);
      if ( Provider )
      {
        if ( !v19 )
        {
          v10 = 1;
          goto LABEL_16;
        }
        v20 = lstrcmpW(Provider, v19);
        if ( v20 >= 0 )
        {
          v10 = v20 > 0;
          goto LABEL_16;
        }
      }
      else if ( !v19 )
      {
        return (unsigned int)ILCompareRelIDs(v15, a3, a4, a2);
      }
      v10 = 0xFFFF;
LABEL_16:
      if ( v10 )
        return v10;
      return (unsigned int)ILCompareRelIDs(v15, a3, a4, a2);
    }
  }
  return v10;
}

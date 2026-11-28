/*
 * XREFs of ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18032F600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014D7F4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180416244 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180416314 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall ILCompareHiddenString(const _ITEMIDLIST_RELATIVE *pidl1, const _ITEMIDLIST_RELATIVE *pidl2, __int32 id)
{
  const _HIDDENITEMID *v5; // rsi
  int v6; // r8d
  const _HIDDENITEMID *v7; // rax
  const _HIDDENITEMID *v8; // rdi
  const _HIDDENITEMID *v9; // r14
  unsigned __int16 cb; // ax
  const CHAR *p_wVersion; // rdx
  const CHAR *v12; // rcx
  unsigned __int16 v14; // bx
  wchar_t *v15; // r15
  unsigned int v16; // r8d
  wchar_t *v17; // rdx
  wchar_t *pszStr; // rcx
  int v19; // ebx
  ShStrW str; // [rsp+30h] [rbp-E8h] BYREF

  v5 = ILFindHiddenIDOn(pidl1, (IDLHID)id, id);
  v7 = ILFindHiddenIDOn(pidl2, (IDLHID)id, v6);
  v8 = v7;
  if ( !v5 )
    return -(v7 != 0LL);
  if ( !v7 )
    return 1;
  v9 = v5 + 1;
  cb = v5[1].cb;
  if ( cb == v8[1].cb )
  {
    p_wVersion = (const CHAR *)&v8[1].wVersion;
    v12 = (const CHAR *)&v5[1].wVersion;
    if ( cb == 2 )
      return ualstrcmpW(v12, p_wVersion);
    else
      return lstrcmpA(v12, p_wVersion);
  }
  else
  {
    str._szDefaultBuffer[0] = 0;
    str._pszStr = (wchar_t *)&str;
    str._cchSize = 65;
    v14 = v9->cb;
    v15 = &v5[1].wVersion;
    ShStrW::Reset(&str);
    if ( v14 != 1 )
      v5 = v8;
    ShStrW::_SetStr(&str, (const char *)&v5[1].wVersion, v16);
    if ( v9->cb == 1 )
    {
      v17 = &v8[1].wVersion;
      pszStr = str._pszStr;
    }
    else
    {
      v17 = str._pszStr;
      pszStr = v15;
    }
    v19 = ualstrcmpW(pszStr, v17);
    ShStrW::Reset(&str);
    return v19;
  }
}

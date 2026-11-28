/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801B5E24
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801B5FC0 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803436C0 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     StringLengthWorkerW @ 0x18009A6E0 (StringLengthWorkerW.c)
 *     StringCopyWorkerW_0 @ 0x1801B5F20 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCatExW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wchar_t *pszSrc,
        wchar_t **ppszDestEnd,
        unsigned __int64 *pcchRemaining)
{
  int v5; // r10d
  wchar_t *v9; // r11
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  wchar_t *v12; // rdi
  unsigned __int64 v14; // [rsp+20h] [rbp-38h]
  unsigned __int64 cchCopied[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  v9 = pszDest;
  if ( v5 < 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v5 = StringLengthWorkerW(pszDest, cchDest, cchCopied);
    v10 = cchCopied[0];
  }
  if ( v5 >= 0 )
  {
    v11 = cchDest - v10;
    v12 = &v9[v10];
    v5 = 0;
    if ( v11 > 1 )
    {
      cchCopied[0] = 0LL;
      v5 = StringCopyWorkerW_0(&v9[v10], v11, cchCopied, pszSrc, v14);
      v11 -= cchCopied[0];
      v12 += cchCopied[0];
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
        return (unsigned int)v5;
    }
    else if ( *pszSrc )
    {
      if ( !v9 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v12;
    if ( pcchRemaining )
      *pcchRemaining = v11;
  }
  return (unsigned int)v5;
}

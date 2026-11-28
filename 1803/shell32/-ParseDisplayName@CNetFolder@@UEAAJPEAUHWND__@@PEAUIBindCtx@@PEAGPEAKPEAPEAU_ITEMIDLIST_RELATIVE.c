/*
 * XREFs of ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180320CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     PathFindShareName @ 0x1801C8078 (PathFindShareName.c)
 *     ?IsShareDav@@YA_NPEBG@Z @ 0x180320B74 (-IsShareDav@@YA_NPEBG@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180323A54 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180323C08 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803242A0 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 */

__int64 __fastcall CNetFolder::ParseDisplayName(
        CNetFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  WCHAR *v7; // rdi
  unsigned __int8 v11; // si
  int v12; // eax
  int v13; // ebx
  const unsigned __int16 *ShareName; // rax
  int v15; // eax
  CNetFolder *v16; // rcx
  struct _ITEMIDLIST_RELATIVE **v18; // [rsp+20h] [rbp-498h]
  PWSTR ppszEnd; // [rsp+40h] [rbp-478h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-470h] BYREF
  WCHAR pszPath[520]; // [rsp+50h] [rbp-468h] BYREF

  v7 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&Shell32_NetFolder_ParseDisplayName_Start, a4);
  *a6 = 0LL;
  v11 = 0;
  v12 = *((_DWORD *)this + 34);
  if ( v12 == 2 )
  {
    if ( *v7 == 92 )
    {
      v13 = -2147024829;
    }
    else
    {
      v13 = StringCchCopyW((char *)pszPath, 520LL, *((char **)this + 16));
      if ( v13 < 0 )
        goto LABEL_21;
      v13 = PathCchAddBackslashEx(pszPath, 0x208uLL, &ppszEnd, &pcchRemaining);
      if ( v13 < 0 )
        goto LABEL_21;
      v13 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)v7);
      if ( v13 < 0 )
        goto LABEL_21;
      v11 = IsShareDav(v7);
      v7 = pszPath;
    }
  }
  else
  {
    if ( !v12 )
    {
      ShareName = PathFindShareName(v7);
      if ( ShareName )
        v11 = IsShareDav(ShareName);
      goto LABEL_15;
    }
    v13 = -2147467263;
  }
  if ( v13 >= 0 )
  {
LABEL_15:
    if ( PathIsUNCW(v7) )
    {
      v15 = CNetFolder::_ParseUNCName(
              (CNetFolder *)((char *)this - 48),
              a2,
              a3,
              v7,
              (const unsigned __int16 *)v18,
              v11,
              a6,
              a7);
    }
    else if ( PathIsURLW(v7) )
    {
      v15 = CNetFolder::_ParseUrlName((CNetFolder *)((char *)this - 48), a2, a3, v7, a6, a7);
    }
    else
    {
      v15 = CNetFolder::_ParseSpecialWithBindCtx(v16, v7, a3, a6);
    }
    v13 = v15;
  }
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&Shell32_NetFolder_ParseDisplayName_Stop, v7);
  return (unsigned int)v13;
}

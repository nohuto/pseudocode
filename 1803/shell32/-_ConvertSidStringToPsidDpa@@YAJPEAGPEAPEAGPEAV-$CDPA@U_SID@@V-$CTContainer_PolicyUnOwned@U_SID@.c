/*
 * XREFs of ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18022FF08
 * Callers:
 *     SHResolveUserNames @ 0x180230440 (SHResolveUserNames.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057B84 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800625A4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _ConvertSidStringToPsidDpa(unsigned __int16 *a1, LPCWSTR *a2, struct _DPA **a3)
{
  WCHAR *v5; // r14
  struct _DPA *v7; // rbx
  int Error; // edi
  PWSTR v9; // rax
  PWSTR v10; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  char *v13; // r15
  int v14; // eax
  struct _DPA *v15; // rax
  PWSTR v16; // [rsp+30h] [rbp-D0h]
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR StringSid[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = a1;
  if ( !a1 )
    return 2147942487LL;
  v7 = g_pfn_DPA_Create(10);
  if ( v7 )
  {
    Error = 0;
    while ( v5 )
    {
      v16 = StrChrW(v5, 0x3Bu);
      v9 = StrChrW(v5, 0x3Au);
      v10 = v9;
      if ( !v9 )
        Error = -2147024809;
      if ( Error < 0 )
        goto LABEL_28;
      Error = StringCchCopyNW((char *)pszPath, 16LL, (char *)v5, v9 - v5);
      PathRemoveBlanksW(pszPath);
      if ( *a2 )
      {
        if ( StrCmpICW(*a2, pszPath) )
          Error = -2147024809;
      }
      else
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        Error = _AllocStringWorker<CTLocalAllocPolicy>(0LL, v11, (char *)pszPath, v12, 1LL, (wchar_t **)a2);
      }
      if ( Error < 0
        || ((v13 = (char *)(v10 + 1), !v16)
          ? (v14 = StringCchCopyW((char *)StringSid, 260LL, v13), v5 = 0LL)
          : (v14 = StringCchCopyNW((char *)StringSid, 260LL, v13, ((char *)v16 - v13) >> 1), v5 = v16 + 1),
            Error = v14,
            v14 < 0) )
      {
LABEL_28:
        g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        v7 = 0LL;
        LocalFree((HLOCAL)*a2);
        *a2 = 0LL;
        *a3 = 0LL;
        goto LABEL_30;
      }
      PathRemoveBlanksW(StringSid);
      if ( ConvertStringSidToSidW(StringSid, &Sid) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_28;
      }
      if ( DPA_InsertPtr(v7, 0x7FFFFFFF, Sid) == -1 )
        LocalFree(Sid);
    }
    if ( *(int *)v7 <= 0 )
    {
      *a3 = 0LL;
      LocalFree((HLOCAL)*a2);
      *a2 = 0LL;
    }
    else
    {
      v15 = v7;
      v7 = 0LL;
      *a3 = v15;
    }
  }
  else
  {
    Error = -2147024882;
  }
LABEL_30:
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)Error;
}

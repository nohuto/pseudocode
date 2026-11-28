/*
 * XREFs of ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18027EEF8
 * Callers:
 *     SHResolveUserNames @ 0x18027F970 (SHResolveUserNames.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18004A60C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z @ 0x18027F4AC (-_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z.c)
 */

__int64 __fastcall _ConvertSidStringToPsidDpa(unsigned __int16 *a1, LPCWSTR *a2, struct _DPA **a3)
{
  WCHAR *v5; // r14
  struct _DPA *v7; // rbx
  int v8; // edi
  PWSTR v9; // rax
  PWSTR v10; // r15
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  char *v13; // r15
  int v14; // eax
  struct _DPA *v15; // rax
  PWSTR v16; // [rsp+30h] [rbp-D0h]
  void *p; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = a1;
  if ( !a1 )
    return 2147942487LL;
  v7 = g_pfn_DPA_Create(10);
  if ( v7 )
  {
    v8 = 0;
    while ( v5 )
    {
      v16 = StrChrW(v5, 0x3Bu);
      v9 = StrChrW(v5, 0x3Au);
      v10 = v9;
      if ( !v9 )
        v8 = -2147024809;
      if ( v8 < 0 )
        goto LABEL_26;
      v8 = StringCchCopyNW((char *)pszPath, 16LL, (char *)v5, v9 - v5);
      PathRemoveBlanksW(pszPath);
      if ( *a2 )
      {
        if ( StrCmpICW(*a2, pszPath) )
          v8 = -2147024809;
      }
      else
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        v8 = _AllocStringWorker<CTLocalAllocPolicy>(0LL, v11, pszPath, v12, 1LL, (STRSAFE_LPWSTR *)a2);
      }
      if ( v8 < 0
        || ((v13 = (char *)(v10 + 1), !v16)
          ? (v14 = StringCchCopyW((char *)v19, 260LL, v13), v5 = 0LL)
          : (v14 = StringCchCopyNW((char *)v19, 260LL, v13, ((char *)v16 - v13) >> 1), v5 = v16 + 1),
            (v8 = v14, v14 < 0) || (PathRemoveBlanksW(v19), v8 = _HrConvertStringSidToSid(v19, &p), v8 < 0)) )
      {
LABEL_26:
        g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        v7 = 0LL;
        LocalFree((HLOCAL)*a2);
        *a2 = 0LL;
        *a3 = 0LL;
        goto LABEL_28;
      }
      if ( DPA_InsertPtr(v7, 0x7FFFFFFF, p) == -1 )
        LocalFree(p);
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
    v8 = -2147024882;
  }
LABEL_28:
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v8;
}

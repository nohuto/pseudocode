/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x1803B3FE0
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x1803B41B0 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180057640 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, WCHAR *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rdx
  const wchar_t *v16; // r9
  _WORD *v17; // rax
  char *v18; // rcx
  __int128 pitem; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem[2]; // [rsp+40h] [rbp-20h] BYREF

  pitem = 0LL;
  *(_OWORD *)hMem = 0LL;
  DWORD2(pitem) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = DWORD2(pitem);
  LODWORD(hMem[1]) = v8;
  if ( a4 )
  {
    if ( SDWORD2(pitem) > 2 && (v9 = DWORD2(pitem) - 2, a2[v9] == 47) && (v9 = DWORD2(pitem) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(DWORD2(pitem) - 2);
      DWORD2(pitem) -= 2;
      LODWORD(hMem[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, (char *)a2, (int)v10, 1LL, (wchar_t **)&pitem) >= 0
    && (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, SLODWORD(hMem[1]), 1LL, (wchar_t **)hMem) >= 0 )
  {
    v13 = LODWORD(hMem[1]) + 1;
    if ( !a4 )
    {
      v18 = (char *)hMem[0];
      goto LABEL_23;
    }
    v14 = v13;
    if ( (unsigned __int64)(v13 - 1LL) > 0x7FFFFFFE )
    {
      if ( LODWORD(hMem[1]) == -1 )
      {
LABEL_21:
        v13 = LODWORD(hMem[1]) - 1;
        v18 = (char *)hMem[0] + 4;
LABEL_23:
        StringCchCopyW(v18, v13, (char *)a3);
        DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
        return;
      }
      v17 = hMem[0];
    }
    else
    {
      v15 = hMem[0];
      v16 = L"//";
      do
      {
        if ( !(2147483646LL - v13 + v14) )
          break;
        if ( !*v16 )
          break;
        *v15++ = *v16++;
        --v14;
      }
      while ( v14 );
      v17 = v15 - 1;
      if ( v14 )
        v17 = v15;
    }
    *v17 = 0;
    goto LABEL_21;
  }
  LocalFree((HLOCAL)pitem);
  LocalFree(hMem[0]);
}

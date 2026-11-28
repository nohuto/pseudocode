/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800E9620
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E9114 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, char *a2)
{
  unsigned __int64 v2; // rsi
  size_t v5; // rbp
  STRSAFE_LPWSTR v6; // rdi
  signed int v7; // ebx
  int v8; // eax
  STRSAFE_LPWSTR pszDest; // [rsp+40h] [rbp-38h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v5 = -1LL;
  v6 = 0LL;
  if ( v2 + 1 >= v2 )
    v5 = v2 + 1;
  v7 = v2 + 1 < v2 ? 0x80070216 : 0;
  if ( v2 + 1 >= v2 )
  {
    pszDest = 0LL;
    if ( is_mul_ok(v5, 2uLL) )
    {
      v8 = CTCoAllocPolicy::Alloc((void *)0x80070216LL, (v5 * (unsigned __int128)2uLL) >> 64, 2 * v5, (void **)&pszDest);
      v6 = pszDest;
      v7 = v8;
      if ( v8 >= 0 )
        StringCchCopyNExW(pszDest, v5, a2, v2, 0LL, 0LL, 0x300u);
    }
    else
    {
      v7 = -2147024362;
    }
  }
  if ( v7 >= 0 )
  {
    if ( DPA_InsertPtr(this[68], 0x7FFFFFFF, v6) == -1 )
    {
      v7 = -2147024882;
      CoTaskMemFree(v6);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v7;
}

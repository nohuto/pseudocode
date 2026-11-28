/*
 * XREFs of ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800DD218
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DCD38 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 */

__int64 __fastcall CTaskXmlFile::AppendStrippedId(HDPA *this, char *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v5; // rbp
  void *v6; // rsi
  int v7; // eax
  int v8; // ebx
  void *p; // [rsp+40h] [rbp-38h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v5 = v2 + 1;
  if ( v2 + 1 < v2 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    p = 0LL;
    v6 = 0LL;
    if ( is_mul_ok(v5, 2uLL) )
    {
      v7 = CTCoAllocPolicy::Alloc(this, (v5 * (unsigned __int128)2uLL) >> 64, 2 * v5, &p);
      v6 = p;
      v8 = v7;
      if ( v7 >= 0 )
        StringCchCopyNExW((STRSAFE_LPWSTR)p, v2 + 1, a2, v2, 0LL, 0LL, 0x300u);
    }
    else
    {
      v8 = -2147024362;
    }
    if ( v8 >= 0 )
    {
      if ( DPA_InsertPtr(this[68], 0x7FFFFFFF, v6) == -1 )
      {
        v8 = -2147024882;
        CoTaskMemFree(v6);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v8;
}

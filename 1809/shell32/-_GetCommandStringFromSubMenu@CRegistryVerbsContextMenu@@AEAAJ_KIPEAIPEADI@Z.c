/*
 * XREFs of ?_GetCommandStringFromSubMenu@CRegistryVerbsContextMenu@@AEAAJ_KIPEAIPEADI@Z @ 0x1802C5F60
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800348A0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetCommandStringFromSubMenu(
        CRegistryVerbsContextMenu *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v10; // ebp
  int i; // ebx
  struct _DSA *v12; // rcx
  int v13; // eax
  __int64 v14; // rsi
  unsigned __int64 v15; // rax

  v10 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 16);
    v13 = v12 ? *(_DWORD *)v12 : 0;
    if ( i >= v13 )
      break;
    v14 = *((_QWORD *)g_pfn_DSA_GetItemPtr(v12, i) + 22);
    if ( v14 )
    {
      if ( a2 >= 0x10000 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v14 + 40LL))(
                v14,
                a2,
                a3,
                a4,
                a5,
                a6);
        if ( v10 >= 0 )
          return (unsigned int)v10;
      }
      else
      {
        v15 = *((unsigned int *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), i) + 42);
        if ( a2 >= v15 && a2 < (unsigned int)(v15 + 16) )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(*(_QWORD *)v14 + 40LL))(
                                 v14,
                                 a2 - (unsigned int)v15,
                                 a3,
                                 a4,
                                 a5,
                                 a6);
      }
    }
  }
  return (unsigned int)v10;
}

/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803B0D40
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x18001B7F0 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801EF3C0 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803B0C9C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

__int64 __fastcall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        unsigned int a2,
        char a3,
        WCHAR *a4,
        unsigned int a5)
{
  int v9; // ebx
  struct _DPA *v10; // rcx
  int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v9 = SHMapCmdIDToHelpText((const WCHAR *)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_180593888, a4, a5);
  if ( v9 < 0 )
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 9);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    v12 = a2 - 2;
    if ( v12 < v11 )
    {
      v13 = *((_QWORD *)g_pfn_DPA_GetPtr(v10, (unsigned int)v12) + 2);
      if ( v13 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          return (unsigned int)StringCchPrintfW(a4, a5, Buffer, v13);
        }
        else
        {
          LoadStringA(g_hinst, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)StringCchPrintfA((char *)a4, a5, (const char *)Buffer, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}

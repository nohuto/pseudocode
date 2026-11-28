/*
 * XREFs of ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18028CE10
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x180094970 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801BFF24 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x180290810 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 */

__int64 __fastcall CBitBucket::CallBack(
        CBitBucket *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        WCHAR *a6,
        struct DFMICS *a7)
{
  unsigned int v7; // r10d

  v7 = 0;
  switch ( a5 )
  {
    case 1u:
      CDefFolderMenu_MergeMenu(g_hinst, 0xE2u, 0, (__int64)a7);
      return 1;
    case 5u:
    case 9u:
    case 0xBu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_180530AC0);
    case 0xCu:
      if ( a6 == (WCHAR *)139 || a6 == (WCHAR *)4294967291LL || a6 == (WCHAR *)0xFFFFFFFFLL )
      {
        if ( !a4 )
          return v7;
        return (unsigned int)CBitBucket::_LaunchThread(
                               (CBitBucket *)((char *)this - 40),
                               a3,
                               a4,
                               (unsigned __int64)a6,
                               a7);
      }
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)this,
                             a5,
                             a6,
                             (WCHAR *)a7,
                             (const struct ICIVERBTOIDMAP *)&off_180530AC0);
    case 0xEu:
      *(_QWORD *)&a7->cbSize = 4294967291LL;
      return v7;
  }
  if ( a5 > 0xE && a5 <= 0x10 )
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180530AC0);
  return (unsigned int)-2147467263;
}

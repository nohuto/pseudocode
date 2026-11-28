/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180435AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000508C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x180087050 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x1801BBA70 (SHInvokePrinterCommandW.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x18020A9CC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x1804353EC (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180435694 (-_CopyResName@CNetFolderUI@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolderUI::_PrinterDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        WCHAR *a6)
{
  unsigned int v6; // ebx
  UINT v8; // esi
  struct _IDA *v9; // r14
  BOOL fModal; // ebp
  UINT cidl; // eax
  UINT v12; // edi
  const struct IDNETRESOURCE *v13; // rcx
  const struct IDNETRESOURCE *v14; // rcx
  struct _IDA *v16; // [rsp+30h] [rbp-268h] BYREF
  struct tagSTGMEDIUM v17; // [rsp+38h] [rbp-260h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = 0;
  if ( a4 == 1 )
    return 1;
  v8 = 2;
  switch ( a4 )
  {
    case 2u:
      v6 = 1;
      if ( (a5 == 25 || a5 == 15) && SHGetItemArrayFromDataObj(a3, &v17, &v16) >= 0 )
      {
        v9 = v16;
        fModal = 0;
        if ( a5 == 25 )
          v8 = 5;
        else
          LOBYTE(fModal) = v16->cidl > 1;
        cidl = v16->cidl;
        v12 = 0;
        if ( v16->cidl )
        {
          do
          {
            v13 = 0LL;
            if ( v12 == -1 || v12 < cidl )
              v13 = (const struct IDNETRESOURCE *)((char *)v9 + *(&v9[1].cidl + v12));
            if ( CNetFolderUI::IsPrintShare(v13) )
            {
              CNetFolderUI::_CopyResName(v14, Buf1);
              SHInvokePrinterCommandW(a2, v8, Buf1, 0LL, fModal);
            }
            cidl = v9->cidl;
            ++v12;
          }
          while ( v12 < v9->cidl );
        }
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AF9A0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AF9A0);
    case 0xAu:
      if ( a3 )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 0xE9u, 0, (__int64)a6);
        if ( (a5 & 0x20) == 0 )
          SetMenuDefaultItem(*(HMENU *)a6, 0, 0x400u);
      }
      break;
    case 0xBu:
LABEL_15:
      v6 = HandleStandardDFM(
             (HINSTANCE)&stru_1805AF9A0,
             a4,
             (WCHAR *)a5,
             a6,
             (const struct ICIVERBTOIDMAP *)&stru_1805AF9A0);
      if ( v6 != 1 )
        return v6;
      if ( (unsigned __int16)a5 < 0xFFFBu || (unsigned __int16)a5 > 0xFFFCu )
        return (unsigned int)-2147467259;
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AF9A0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AF9A0);
    default:
      if ( a4 <= 0xE || a4 > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}

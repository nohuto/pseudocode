/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803881A0
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x18004C640 (CDefFolderMenu_MergeMenu.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x1801B9E10 (SHInvokePrinterCommandW.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802076FC (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180384DAC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180386838 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 */

__int64 __fastcall CNetFolder::_PrinterDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        WCHAR *a6)
{
  unsigned int v6; // ebx
  UINT v8; // esi
  const struct IDNETRESOURCE *v9; // rcx
  struct _IDA *v10; // r14
  BOOL fModal; // ebp
  UINT cidl; // eax
  UINT v13; // edi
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
      if ( (int)SHGetItemArrayFromDataObj(a3, &v17, (const struct _IDA **)&v16) >= 0 )
      {
        if ( a5 == 15 || a5 == 25 )
        {
          v10 = v16;
          fModal = 0;
          if ( a5 == 25 )
            v8 = 5;
          else
            LOBYTE(fModal) = v16->cidl > 1;
          cidl = v16->cidl;
          v13 = 0;
          if ( v16->cidl )
          {
            do
            {
              v14 = 0LL;
              if ( v13 == -1 || v13 < cidl )
                v14 = (const struct IDNETRESOURCE *)((char *)v10 + *(&v10[1].cidl + v13));
              if ( CNetFolder::_IsPrintShare(v14) )
              {
                CNetFolder::_CopyResName(v9, Buf1);
                SHInvokePrinterCommandW(a2, v8, Buf1, 0LL, fModal);
              }
              cidl = v10->cidl;
              ++v13;
            }
            while ( v13 < v10->cidl );
          }
        }
        else
        {
          v6 = 1;
        }
        ReleaseStgMediumHGLOBAL(v9, &v17);
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AA3F0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AA3F0);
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
             (HINSTANCE)&stru_1805AA3F0,
             a4,
             (WCHAR *)a5,
             a6,
             (const struct ICIVERBTOIDMAP *)&stru_1805AA3F0);
      if ( v6 != 1 )
        return v6;
      if ( (unsigned __int16)a5 < 0xFFFBu || (unsigned __int16)a5 > 0xFFFCu )
        return (unsigned int)-2147467259;
      return 1;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805AA3F0,
                             a4,
                             (WCHAR *)a5,
                             a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805AA3F0);
    default:
      if ( a4 <= 0xE || a4 > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}

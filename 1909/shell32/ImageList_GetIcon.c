/*
 * XREFs of ImageList_GetIcon @ 0x18052FF1C
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1800FAD60 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180282590 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180314DA0 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180457E30 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HICON __stdcall ImageList_GetIcon(HIMAGELIST himl, int i, UINT flags)
{
  HICON result; // rax

  result = (HICON)qword_18067BE98;
  if ( qword_18067BE98 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE98, "ImageList_GetIcon");
    result = (HICON)qword_18067BE98;
  }
  if ( result )
    return (HICON)((__int64 (__fastcall *)(HIMAGELIST, _QWORD, _QWORD))result)(himl, (unsigned int)i, flags);
  return result;
}

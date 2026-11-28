/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1802292A0
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022C0EC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180412BB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x180499FAC (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18000504C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000508C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetHIDACount(struct IDataObject *a1)
{
  UINT cidl; // ebx
  const void *v2; // rcx
  struct _IDA *v4; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v5; // [rsp+28h] [rbp-30h] BYREF

  cidl = 0;
  if ( SHGetItemArrayFromDataObj(a1, &v5, &v4) >= 0 )
  {
    cidl = v4->cidl;
    ReleaseStgMediumHGLOBAL(v2, &v5);
  }
  return cidl;
}

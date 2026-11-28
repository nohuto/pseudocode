/*
 * XREFs of ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x18024FD50
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802529F4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180435290 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804C015C (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180009908 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18000996C (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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

/*
 * XREFs of DataObj_CopyHIDA @ 0x1804E5CEC
 * Callers:
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180306DC0 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033D0B8 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x18034D960 (FileSystem_AddPages.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800A69A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1801ED128 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     HIDA_Clone @ 0x1804E6134 (HIDA_Clone.c)
 */

__int64 __fastcall DataObj_CopyHIDA(struct IDataObject *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  const void *v6; // rcx
  struct tagSTGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  struct _IDA *v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = SHGetItemArrayFromDataObj(a1, &v7, (const struct _IDA **)&v8);
  if ( (int)result >= 0 )
  {
    v4 = HIDA_Clone(v7.hBitmap);
    *a2 = v4;
    v5 = v4;
    ReleaseStgMediumHGLOBAL(v6, &v7);
    return v5 == 0 ? 0x8007000E : 0;
  }
  return result;
}

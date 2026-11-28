/*
 * XREFs of ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180479B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180367190 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x1804799C8 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z @ 0x180479AF0 (-IShellItem_IsOfflineFileSystem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180479F58 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x18047A05C (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x180485C44 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180486AF4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::Load(CRichPreviewThreadData **this, struct IShellItem *a2)
{
  int PreviewerCLSID; // ebx
  CRichPreviewThreadData *v5; // rbp
  CRichPreviewThreadData *v6; // rcx
  unsigned int v7; // r8d
  unsigned int v9; // [rsp+38h] [rbp-40h] BYREF
  struct _GUID v10; // [rsp+40h] [rbp-38h] BYREF

  PreviewerCLSID = -2147024809;
  if ( a2 )
  {
    if ( IShellItem_IsOfflineFileSystem(a2) )
    {
      return (unsigned int)-2147020592;
    }
    else
    {
      PreviewerCLSID = GetPreviewerCLSID(a2, &v10, (enum HANDLERFLAGS *)&v9);
      if ( PreviewerCLSID >= 0 )
      {
        v5 = CPreviewHost::_FindInCache((CPreviewHost *)this, &v10);
        if ( v5 )
        {
          v6 = this[5];
          if ( v6 )
            CRichPreviewThreadData::_PostMessageToBGThread(v6, 0x404u, 0LL, 0LL);
        }
        else
        {
          v5 = 0LL;
          PreviewerCLSID = CPreviewHost::_CreateAndAddToCache(this, &v10, v9);
        }
        if ( PreviewerCLSID >= 0 )
        {
          SafeRelease<CRichPreviewThreadData>(this + 5);
          v7 = ++*((_DWORD *)this + 8);
          this[5] = v5;
          return (unsigned int)CRichPreviewThreadData::PostLoadFileMessageToBGThread(v5, a2, v7);
        }
      }
    }
  }
  return (unsigned int)PreviewerCLSID;
}

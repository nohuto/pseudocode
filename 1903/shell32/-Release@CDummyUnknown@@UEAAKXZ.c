/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x18003AB30
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18003AA64 (BindCtx_AddObjectParam.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18003B7B4 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x1801199D0 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1801199E0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A9770 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x1801C2388 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18020A878 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x180235394 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x18030AB54 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18035CA48 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180428640 (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180460AF4 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this, 0x40uLL);
    return 0LL;
  }
  return result;
}

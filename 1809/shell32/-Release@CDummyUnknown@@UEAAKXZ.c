/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x180093AA0
 * Callers:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180093A70 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x180123390 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x1801233A0 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A7180 (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow @ 0x1801BF478 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x180206C24 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x18022F9D4 (BindCtx_RegisterUIWindow_1.c)
 *     BindCtx_RegisterUIWindow_2 @ 0x180304100 (BindCtx_RegisterUIWindow_2.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180356A70 (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180429FEC (BindCtx_RegisterUIWindow_3.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x18045EAA4 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
    return 0LL;
  }
  return result;
}

/*
 * XREFs of ??$IsSubclassOf@VCPreviewThumbnail@@@@YGHPAVElement@DirectUI@@@Z @ 0x698B48D0
 * Callers:
 *     ??$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z @ 0x698B48B4 (--$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetClassInfoW@CPreviewThumbnail@@UAEPAUIClassInfo@DirectUI@@XZ @ 0x6996CA50 (-GetClassInfoW@CPreviewThumbnail@@UAEPAUIClassInfo@DirectUI@@XZ.c)
 */

int __thiscall IsSubclassOf<CPreviewThumbnail>(CPreviewThumbnail *this)
{
  struct DirectUI::IClassInfo *(__thiscall *v1)(CPreviewThumbnail *__hidden); // edi
  struct DirectUI::IClassInfo *ClassInfoW; // eax

  v1 = *(struct DirectUI::IClassInfo *(__thiscall **)(CPreviewThumbnail *__hidden))(*(_DWORD *)this + 140);
  if ( v1 == CPreviewThumbnail::GetClassInfoW )
    ClassInfoW = CPreviewThumbnail::GetClassInfoW(this);
  else
    ClassInfoW = v1(this);
  return (*(unsigned __int8 (__thiscall **)(struct DirectUI::IClassInfo *, void *))(*(_DWORD *)ClassInfoW + 40))(
           ClassInfoW,
           CPreviewThumbnail::Class);
}

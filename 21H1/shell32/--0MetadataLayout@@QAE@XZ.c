/*
 * XREFs of ??0MetadataLayout@@QAE@XZ @ 0x698E2582
 * Callers:
 *     ?Create@MetadataLayout@@SGJPAPAVLayout@DirectUI@@@Z @ 0x698E254D (-Create@MetadataLayout@@SGJPAPAVLayout@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

MetadataLayout *__thiscall MetadataLayout::MetadataLayout(MetadataLayout *this)
{
  DirectUI::Layout::Layout(this);
  *(_DWORD *)this = &MetadataLayout::`vftable';
  *((_BYTE *)this + 56) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}

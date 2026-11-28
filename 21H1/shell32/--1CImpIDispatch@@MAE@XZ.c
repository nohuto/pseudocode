/*
 * XREFs of ??1CImpIDispatch@@MAE@XZ @ 0x69CB2A01
 * Callers:
 *     ??0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z @ 0x69CC73B1 (--0CFolderItemVerbs@@QAE@PAUIContextMenu@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CImpIDispatch::~CImpIDispatch(CImpIDispatch *this)
{
  *(_DWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 4);
}

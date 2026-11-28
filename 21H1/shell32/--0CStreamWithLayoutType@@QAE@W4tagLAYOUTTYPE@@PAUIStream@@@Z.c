/*
 * XREFs of ??0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z @ 0x698B887D
 * Callers:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x698B8360 (-GetLayoutDefinition@CCommonLayoutDefinition@@UAGJPAPAUIUnknown@@@Z.c)
 *     ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580 (-AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UAGJPAPAUIUnknown@@@Z @ 0x69B13E40 (-GetLayoutDefinition@CLayoutDefinition@@UAGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall CStreamWithLayoutType::CStreamWithLayoutType(_DWORD *this, int a2, void *a3)
{
  *this = &CStreamWithLayoutType::`vftable'{for `IStream'};
  this[1] = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  this[2] = 1;
  this[3] = a2;
  this[4] = a3;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  return this;
}

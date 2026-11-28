/*
 * XREFs of ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x1801F0A9C
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?JsonRenderFloat@@YAINPEAD@Z @ 0x1801F0818 (-JsonRenderFloat@@YAINPEAD@Z.c)
 */

void __fastcall JsonRenderer::RenderFloat(JsonRenderer *this, double *a2)
{
  _DWORD *v2; // rsi
  char *AppendPointer; // rax

  v2 = (_DWORD *)((char *)this + 8);
  AppendPointer = (char *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x20u);
  v2[2] = JsonRenderFloat(*a2, AppendPointer) + (_DWORD)AppendPointer - *v2;
}

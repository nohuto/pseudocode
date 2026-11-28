/*
 * XREFs of ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x1801F0F98
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x1801F0890 (-JsonRenderTime@@YAIAEBU_FILETIME@@PEAD@Z.c)
 */

void __fastcall JsonRenderer::RenderTime(JsonRenderer *this, const struct _FILETIME *a2)
{
  _DWORD *v2; // rsi
  _BYTE *AppendPointer; // rax
  _BYTE *v5; // rax

  v2 = (_DWORD *)((char *)this + 8);
  AppendPointer = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x20u);
  *AppendPointer = 34;
  v5 = &AppendPointer[(unsigned int)JsonRenderTime(a2, AppendPointer + 1) + 1];
  *v5 = 34;
  v2[2] = (_DWORD)v5 - *v2 + 1;
}

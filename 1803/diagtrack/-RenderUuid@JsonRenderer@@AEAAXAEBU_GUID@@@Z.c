/*
 * XREFs of ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180195E08
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180195E5C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180195084 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180195534 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 */

void __fastcall JsonRenderer::RenderUuid(JsonRenderer *this, struct _GUID *a2)
{
  _DWORD *v2; // rsi
  _BYTE *AppendPointer; // rax
  _BYTE *v5; // rax

  v2 = (_DWORD *)((char *)this + 8);
  AppendPointer = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x26u);
  *AppendPointer = 34;
  v5 = &AppendPointer[(unsigned int)tlx::guid_to_string_upper<char>(AppendPointer + 1, (unsigned __int8 *)a2) + 1];
  *v5 = 34;
  v2[2] = (_DWORD)v5 - *v2 + 1;
}

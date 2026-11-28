/*
 * XREFs of ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x1801F0AF0
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ??$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA?AUto_chars_result@0@PEAD0_JH@Z @ 0x1801F000C (--$_ToCharsI64@Uto_chars_result@utl@@D@utl@@YA-AUto_chars_result@0@PEAD0_JH@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x1801F07D0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 */

void __fastcall JsonRenderer::RenderInt(JsonRenderer *this, __int64 *a2)
{
  _DWORD *v2; // rdi
  _BYTE *AppendPointer; // rax
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (_DWORD *)((char *)this + 8);
  AppendPointer = (_BYTE *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x14u);
  v2[2] = *(_QWORD *)utl::_ToCharsI64<utl::to_chars_result,char>(
                       &v5,
                       AppendPointer,
                       (unsigned __int64)(AppendPointer + 20),
                       *a2)
        - *v2;
}

/*
 * XREFs of sub_180470214 @ 0x180470214
 * Callers:
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 * Callees:
 *     sub_1804709DC @ 0x1804709DC (sub_1804709DC.c)
 */

_UNKNOWN **__fastcall sub_180470214(__int64 a1)
{
  int v2; // esi
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  int v6; // r8d
  _UNKNOWN **result; // rax
  const char *v8; // rdx

  v2 = *(_DWORD *)(a1 + 412) - 1;
  if ( *(_DWORD *)(a1 + 428) != 1 )
    v2 = *(_DWORD *)(a1 + 412);
  v3 = *(_DWORD *)(a1 + 432) * v2;
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 336), v3);
  v4 = *(_DWORD *)(a1 + 408);
  if ( *(_DWORD *)(a1 + 428) )
    ++v4;
  v5 = *(_DWORD *)(a1 + 432) * (*(_DWORD *)(a1 + 400) - v4) - v3;
  DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 368), v5);
  result = &off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    v8 = " - 1 for offscreen tile";
    if ( *(_DWORD *)(a1 + 428) != 1 )
      v8 = (const char *)&unk_180603A08;
    return (_UNKNOWN **)sub_1804709DC(
                          *((_QWORD *)off_1806D3008 + 2),
                          (_DWORD)v8,
                          v6,
                          v3,
                          *(_DWORD *)(a1 + 412),
                          (__int64)v8,
                          *(_DWORD *)(a1 + 432),
                          v5,
                          *(_DWORD *)(a1 + 400),
                          *(_DWORD *)(a1 + 408));
  }
  return result;
}

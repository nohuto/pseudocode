/*
 * XREFs of sub_180310FB0 @ 0x180310FB0
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

int __fastcall sub_180310FB0(__int64 a1)
{
  bool v2; // di
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)sub_1800CAB4C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              0,
              &v7) >= 0 )
    v2 = v7 != 0;
  v3 = *(DirectUI::Element **)(a1 + 232);
  v4 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  result = DirectUI::Element::SetSelected(Descendent, v2);
  *(_BYTE *)(a1 + 247) = v2;
  return result;
}

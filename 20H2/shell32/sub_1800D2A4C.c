/*
 * XREFs of sub_1800D2A4C @ 0x1800D2A4C
 * Callers:
 *     sub_180021D00 @ 0x180021D00 (sub_180021D00.c)
 *     sub_1800E8EB4 @ 0x1800E8EB4 (sub_1800E8EB4.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_1800D2A4C(DirectUI::Layout **a1)
{
  DirectUI::Layout *v2; // rax
  DirectUI::Layout *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = (DirectUI::Layout *)sub_180099B30(0x58uLL);
  v3 = v2;
  if ( !v2 )
    return 2147942414LL;
  DirectUI::Layout::Layout(v2);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)v3 = &off_18059E5F8;
  result = 0LL;
  *((_BYTE *)v3 + 84) = 0;
  *a1 = v3;
  return result;
}

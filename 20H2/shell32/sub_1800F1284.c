/*
 * XREFs of sub_1800F1284 @ 0x1800F1284
 * Callers:
 *     sub_1800F1618 @ 0x1800F1618 (sub_1800F1618.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_1800F1284(DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)sub_180099B30(0x30uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &off_18059E640;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}

/*
 * XREFs of sub_18041EFFC @ 0x18041EFFC
 * Callers:
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 * Callees:
 *     sub_180099B30 @ 0x180099B30 (sub_180099B30.c)
 */

__int64 __fastcall sub_18041EFFC(DirectUI::HWNDElement **a1)
{
  unsigned int v2; // edi
  DirectUI::HWNDElement *v3; // rax
  DirectUI::HWNDElement *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (DirectUI::HWNDElement *)sub_180099B30(0x198uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::HWNDElement::HWNDElement(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &off_1805C62D8;
    *((_QWORD *)v4 + 47) = 0LL;
    *((_QWORD *)v4 + 50) = 0LL;
    return 0;
  }
  return v2;
}

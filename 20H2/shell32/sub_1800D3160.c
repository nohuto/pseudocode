/*
 * XREFs of sub_1800D3160 @ 0x1800D3160
 * Callers:
 *     sub_1800D2B90 @ 0x1800D2B90 (sub_1800D2B90.c)
 *     sub_18035DF60 @ 0x18035DF60 (sub_18035DF60.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009988C @ 0x18009988C (sub_18009988C.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800D32E4 @ 0x1800D32E4 (sub_1800D32E4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800D3160(__int64 a1, __int64 a2, struct DirectUI::Element **a3)
{
  int Element; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r9
  DirectUI::Layout *v7; // rdi
  DirectUI::Layout *v9; // [rsp+68h] [rbp+20h] BYREF

  Element = sub_1800D32E4(a1, a2, &v9);
  if ( Element < 0 )
    return (unsigned int)Element;
  v5 = sub_180040F50(0x30uLL);
  if ( v5 )
  {
    *v5 = &off_1805908E0;
    v5[1] = 0LL;
    *v5 = off_18059EFF0;
    v5[2] = off_18059EFD0;
    v5[3] = off_18059EFA8;
    *((_DWORD *)v5 + 8) = 1;
    v5[5] = 0LL;
  }
  v7 = v9;
  *((_QWORD *)v9 + 36) = v5;
  if ( !v5 )
  {
    Element = -2147024882;
LABEL_16:
    DirectUI::Element::Destroy(v7, 0);
    return (unsigned int)Element;
  }
  *a3 = 0LL;
  Element = sub_1800B67C0(hInstance, 0x20u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)&v9);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement(v9, L"FolderBand", v7, 0LL, 0LL, a3);
    DirectUI::DUIXmlParser::Destroy(v9);
  }
  if ( Element < 0 )
    goto LABEL_16;
  Element = sub_18009988C(&v9);
  if ( Element < 0 )
    goto LABEL_13;
  Element = DirectUI::Element::SetLayout(*a3, v9);
  if ( Element < 0 )
    DirectUI::Layout::Destroy(v9);
  else
    *((_QWORD *)v7 + 33) = SHCORE_188(sub_180104F70, -3LL, 0LL, 0LL, 0LL, v7);
  if ( Element < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)Element;
}

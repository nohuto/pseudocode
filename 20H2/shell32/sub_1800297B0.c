/*
 * XREFs of sub_1800297B0 @ 0x1800297B0
 * Callers:
 *     sub_1800265E0 @ 0x1800265E0 (sub_1800265E0.c)
 * Callees:
 *     sub_18002971C @ 0x18002971C (sub_18002971C.c)
 *     sub_1800298B0 @ 0x1800298B0 (sub_1800298B0.c)
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 */

__int64 __fastcall sub_1800297B0(struct DirectUI::Element *a1, unsigned int *a2, struct DirectUI::Element **a3)
{
  char *v4; // rbx
  int Element; // edi
  int v7; // r9d
  int v8; // ecx
  int v9; // eax
  DirectUI::Element *v10; // rsi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v13; // rax
  DirectUI::DUIXmlParser *v15; // [rsp+60h] [rbp+18h] BYREF
  DirectUI::Element *v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0LL;
  *a3 = 0LL;
  Element = sub_18002971C(a1, a2, &v16);
  if ( Element >= 0 )
  {
    v8 = (int)hInstance;
    *a3 = 0LL;
    v9 = sub_1800B67C0(v8, 35, 1, v7, 0LL, (__int64)&v15);
    v10 = v16;
    Element = v9;
    if ( v9 >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v15, L"DetailsContainer", v16, a1, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v15);
    }
    if ( Element < 0 )
    {
      DirectUI::Element::Destroy(v10, 0);
    }
    else
    {
      v11 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v10, v11);
      v13 = sub_1800298B0(Descendent);
      if ( v10 )
        v4 = (char *)v10 + 232;
      *(_QWORD *)(v13 + 2936) = v4;
    }
  }
  return (unsigned int)Element;
}

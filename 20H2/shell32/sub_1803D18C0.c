/*
 * XREFs of sub_1803D18C0 @ 0x1803D18C0
 * Callers:
 *     sub_1803D19D0 @ 0x1803D19D0 (sub_1803D19D0.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1803D2AA0 @ 0x1803D2AA0 (sub_1803D2AA0.c)
 */

void __fastcall sub_1803D18C0(__int64 a1)
{
  DirectUI::DUIXmlParser *v2; // rcx
  volatile __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx

  *(_QWORD *)a1 = &off_1805C1CC0;
  SetWindowLongPtrW(*(HWND *)(a1 + 280), 16, 0LL);
  v2 = *(DirectUI::DUIXmlParser **)(a1 + 304);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (volatile __int64 *)(a1 + 576);
  v4 = 5LL;
  do
  {
    sub_1800A6FD0(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = *(_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( v5 )
    sub_1803D2AA0(v5);
  sub_180017FC4((void **)(a1 + 368));
  if ( *(_QWORD *)(a1 + 368) )
    sub_180017FC4((void **)(a1 + 368));
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}

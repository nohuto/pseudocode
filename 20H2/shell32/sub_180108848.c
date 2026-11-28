/*
 * XREFs of sub_180108848 @ 0x180108848
 * Callers:
 *     sub_180108800 @ 0x180108800 (sub_180108800.c)
 *     SHELL32_871 @ 0x1801C38F0 (SHELL32_871.c)
 * Callees:
 *     <none>
 */

LPVOID sub_180108848()
{
  LPVOID Value; // rbx
  LPVOID result; // rax
  DirectUI::DUIXmlParser *v2; // rax

  Value = TlsGetValue(dword_1806D5844);
  result = TlsGetValue(dword_1806D552C);
  if ( !Value && !result )
  {
    v2 = (DirectUI::DUIXmlParser *)TlsGetValue(dword_1806D5848);
    if ( v2 )
    {
      DirectUI::DUIXmlParser::Destroy(v2);
      TlsSetValue(dword_1806D5848, 0LL);
    }
    return (LPVOID)UnInitThread();
  }
  return result;
}

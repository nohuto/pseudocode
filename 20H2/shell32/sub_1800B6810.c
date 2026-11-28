/*
 * XREFs of sub_1800B6810 @ 0x1800B6810
 * Callers:
 *     sub_1800B67C0 @ 0x1800B67C0 (sub_1800B67C0.c)
 *     sub_1800F29F0 @ 0x1800F29F0 (sub_1800F29F0.c)
 *     sub_1800F3D14 @ 0x1800F3D14 (sub_1800F3D14.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_180073A48 @ 0x180073A48 (sub_180073A48.c)
 */

__int64 __fastcall sub_1800B6810(
        HINSTANCE a1,
        unsigned int a2,
        __int64 a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5,
        struct DirectUI::Value *(*a6)(const unsigned __int16 *, void *),
        void *a7)
{
  int v10; // ebp
  HMODULE v11; // rsi
  int v12; // edi

  v10 = 0;
  *a5 = 0LL;
  v11 = sub_180073A48(0LL);
  if ( v11 )
    v10 = 1;
  else
    v11 = a1;
  v12 = DirectUI::DUIXmlParser::Create(
          a5,
          a6,
          a7,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))FreeIconList,
          0LL);
  if ( v12 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*a5, a4);
    v12 = DirectUI::DUIXmlParser::SetXMLFromResourceWithTheme(*a5, a2, a1, v11, (HINSTANCE)&_ImageBase);
  }
  if ( v10 )
    FreeLibrary(v11);
  if ( v12 < 0 && *a5 )
  {
    DirectUI::DUIXmlParser::Destroy(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v12;
}

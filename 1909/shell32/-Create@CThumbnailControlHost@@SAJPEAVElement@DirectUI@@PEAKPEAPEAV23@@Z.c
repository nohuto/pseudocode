/*
 * XREFs of ?Create@CThumbnailControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180024448
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180016BD0 (-CreateInstance@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThum.c)
 * Callees:
 *     ??$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1800244D4 (--$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall CThumbnailControlHost::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rsi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rbx

  v4 = DirectUI::CreateAndInit<CThumbnailControlHost,int>(a1, a1, a2, a3);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    String = DirectUI::Value::CreateString(L" ", 0LL);
    v7 = String;
    if ( String )
    {
      DirectUI::Element::SetValue(
        v5,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
        1,
        String);
      DirectUI::Value::Release(v7);
    }
  }
  return (unsigned int)v4;
}

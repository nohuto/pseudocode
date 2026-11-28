/*
 * XREFs of ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18050E880
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1805085F0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050ED40 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // ebx

  v3 = CISFBand::Save(this, a2);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  return v3;
}

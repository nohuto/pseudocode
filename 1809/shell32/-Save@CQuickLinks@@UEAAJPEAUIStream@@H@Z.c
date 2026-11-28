/*
 * XREFs of ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x18050CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x180506820 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18050CF80 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::Save(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // ebx

  v3 = CISFBand::Save(this, a2);
  CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  return v3;
}

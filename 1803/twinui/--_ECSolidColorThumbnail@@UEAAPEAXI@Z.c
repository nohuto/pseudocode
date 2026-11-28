/*
 * XREFs of ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x180050E40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CSolidColorThumbnail *__fastcall CSolidColorThumbnail::`vector deleting destructor'(
        CSolidColorThumbnail *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

/*
 * XREFs of ??_ECTrackPopupBar@@UAEPAXI@Z @ 0x69CE9250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTrackPopupBar@@UAE@XZ @ 0x69CE91BE (--1CTrackPopupBar@@UAE@XZ.c)
 */

CTrackPopupBar *__thiscall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

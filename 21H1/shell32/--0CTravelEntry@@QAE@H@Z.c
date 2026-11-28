/*
 * XREFs of ??0CTravelEntry@@QAE@H@Z @ 0x69900851
 * Callers:
 *     ?AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69900760 (-AddEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70 (-InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z.c)
 * Callees:
 *     <none>
 */

CTravelEntry *__thiscall CTravelEntry::CTravelEntry(CTravelEntry *this, int a2)
{
  *(_DWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_DWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_DWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_DWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 4) = 1;
  if ( a2 )
    *((_DWORD *)this + 5) = 2;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  return this;
}

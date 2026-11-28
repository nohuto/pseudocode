/*
 * XREFs of ??0CTravelEntry@@IAE@XZ @ 0x69B84DEC
 * Callers:
 *     ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A (-Clone@CTravelEntry@@QAEJPAPAV1@@Z.c)
 * Callees:
 *     <none>
 */

CTravelEntry *__thiscall CTravelEntry::CTravelEntry(CTravelEntry *this)
{
  CTravelEntry *result; // eax

  *(_DWORD *)this = &CTravelEntry::`vftable'{for `ITravelEntry'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CTravelEntry::`vftable'{for `ITravelEntry2'};
  *((_DWORD *)this + 2) = &CTravelEntry::`vftable'{for `ITravelLogEntry'};
  *((_DWORD *)this + 3) = &CTravelEntry::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 4) = 1;
  return result;
}

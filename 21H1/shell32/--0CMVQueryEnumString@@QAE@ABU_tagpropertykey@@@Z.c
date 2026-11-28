/*
 * XREFs of ??0CMVQueryEnumString@@QAE@ABU_tagpropertykey@@@Z @ 0x69B38954
 * Callers:
 *     ?CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69B38F98 (-CMVQueryEnumString_Create@@YGJABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CMVQueryEnumString *__thiscall CMVQueryEnumString::CMVQueryEnumString(
        CMVQueryEnumString *this,
        const struct _tagpropertykey *a2)
{
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CMVQueryEnumString::`vftable';
  qmemcpy((char *)this + 12, a2, 0x14u);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = GetCurrentThreadId();
  return this;
}

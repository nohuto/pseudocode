/*
 * XREFs of ??0CMVQueryEnumString@@QEAA@AEBU_tagpropertykey@@@Z @ 0x18032D270
 * Callers:
 *     ?CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18032DB7C (-CMVQueryEnumString_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::CMVQueryEnumString(
        CMVQueryEnumString *this,
        const struct _tagpropertykey *a2)
{
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 0;
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  *(struct _tagpropertykey *)((char *)this + 16) = *a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = GetCurrentThreadId();
  return this;
}

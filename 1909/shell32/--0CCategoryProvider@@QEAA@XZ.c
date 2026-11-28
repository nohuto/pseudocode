/*
 * XREFs of ??0CCategoryProvider@@QEAA@XZ @ 0x18021686C
 * Callers:
 *     CCategoryProvider_CreateInstance @ 0x18021C9B0 (CCategoryProvider_CreateInstance.c)
 *     CCategoryProvider_CreateWithParams @ 0x18021CA40 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

CCategoryProvider *__fastcall CCategoryProvider::CCategoryProvider(CCategoryProvider *this)
{
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  *((_DWORD *)this + 4) = 1;
  memset_0((char *)this + 48, 0, 0x24uLL);
  *((_QWORD *)this + 11) = 0LL;
  return this;
}

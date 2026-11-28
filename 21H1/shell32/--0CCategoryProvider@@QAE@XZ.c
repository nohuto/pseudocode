/*
 * XREFs of ??0CCategoryProvider@@QAE@XZ @ 0x69A7FE6A
 * Callers:
 *     _CCategoryProvider_CreateInstance@12 @ 0x69A84DF0 (_CCategoryProvider_CreateInstance@12.c)
 *     _CCategoryProvider_CreateWithParams@28 @ 0x69A84E44 (_CCategoryProvider_CreateWithParams@28.c)
 * Callees:
 *     <none>
 */

CCategoryProvider *__thiscall CCategoryProvider::CCategoryProvider(CCategoryProvider *this)
{
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_DWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  *((_DWORD *)this + 2) = 1;
  memset((char *)this + 24, 0, 0x24u);
  *((_DWORD *)this + 15) = 0;
  return this;
}

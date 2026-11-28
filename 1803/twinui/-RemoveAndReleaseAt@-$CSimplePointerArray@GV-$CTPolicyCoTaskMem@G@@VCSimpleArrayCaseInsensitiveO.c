/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAJ_K@Z @ 0x180149544
 * Callers:
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x180149744 (-RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  void *v4; // rsi
  unsigned int v5; // ebx
  void *v7; // [rsp+30h] [rbp+8h]

  v2 = a1[1];
  if ( a2 >= v2 )
    v4 = v7;
  else
    v4 = *(void **)(*a1 + 8 * a2);
  v5 = a2 >= v2 ? 0x80028CA1 : 0;
  if ( a2 < v2 )
  {
    if ( a2 != v2 - 1 )
    {
      memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
      v2 = a1[1];
    }
    v5 = 0;
    a1[1] = v2 - 1;
    CoTaskMemFree(v4);
  }
  return v5;
}

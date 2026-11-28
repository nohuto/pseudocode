/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MAE@XZ @ 0x69AD50DF
 * Callers:
 *     ??_GCSHEnumClassesOfCategories@@MAEPAXI@Z @ 0x69AD5160 (--_GCSHEnumClassesOfCategories@@MAEPAXI@Z.c)
 * Callees:
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 */

void __thiscall CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(CSHEnumClassesOfCategories *this)
{
  bool v2; // zf
  HANDLE ProcessHeap; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-8h]
  void *v6; // [esp-4h] [ebp-8h]

  v2 = *((_DWORD *)this + 6) == 0;
  *(_DWORD *)this = &CSHEnumClassesOfCategories::`vftable';
  if ( !v2 )
  {
    v5 = (void *)*((_DWORD *)this + 6);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( *((_DWORD *)this + 7) )
  {
    v6 = (void *)*((_DWORD *)this + 7);
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v6);
  }
  if ( *((_DWORD *)this + 3) )
  {
    DSA_Destroy(*((HDSA *)this + 3));
    *((_DWORD *)this + 3) = 0;
  }
}

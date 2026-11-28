/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@W4IconItemFlags@@@wil@@YG?AV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@I@Z @ 0x699A79E6
 * Callers:
 *     ?SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z @ 0x69934A30 (-SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<enum IconItemFlags [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (unsigned __int64)a2 >> 30 != 0 ? -1 : 4 * a2;
  v4 = operator new[](4 * a2);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v3;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}

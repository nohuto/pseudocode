/*
 * XREFs of ??4?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAEAAV01@$$QAV01@@Z @ 0x699A7A28
 * Callers:
 *     ?SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z @ 0x69934A30 (-SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 */

void **__thiscall wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::operator=(
        void **this,
        void **a2)
{
  void *v3; // edx
  void *v4; // eax

  v3 = *a2;
  *a2 = 0;
  v4 = *this;
  *this = v3;
  if ( v4 )
    operator delete[](v4);
  return this;
}

/*
 * XREFs of ??1?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAE@XZ @ 0x6999A44B
 * Callers:
 *     ?SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z @ 0x69934A30 (-SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ??1DesktopIconLayoutDataModel@@QAE@XZ @ 0x69C011EC (--1DesktopIconLayoutDataModel@@QAE@XZ.c)
 * Callees:
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 */

void __thiscall wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::~unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    operator delete[](v1);
}

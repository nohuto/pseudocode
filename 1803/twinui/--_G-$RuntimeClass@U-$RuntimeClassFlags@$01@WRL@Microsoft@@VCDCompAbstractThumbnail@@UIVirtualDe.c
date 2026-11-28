/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180177030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CDCompAbstractThumbnail *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`scalar deleting destructor'(
        CDCompAbstractThumbnail *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)a1 + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

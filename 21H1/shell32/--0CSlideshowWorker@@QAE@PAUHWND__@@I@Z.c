/*
 * XREFs of ??0CSlideshowWorker@@QAE@PAUHWND__@@I@Z @ 0x69CF76F6
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

CSlideshowWorker *__thiscall CSlideshowWorker::CSlideshowWorker(CSlideshowWorker *this, HWND a2, unsigned int a3)
{
  CSlideshowWorker *result; // eax

  *((_DWORD *)this + 10) = a2;
  *((_DWORD *)this + 11) = a3;
  *((_WORD *)this + 24) = 0;
  result = this;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 1800000;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1000;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 568) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_BYTE *)this + 576) = 0;
  *((_DWORD *)this + 145) = 0;
  return result;
}

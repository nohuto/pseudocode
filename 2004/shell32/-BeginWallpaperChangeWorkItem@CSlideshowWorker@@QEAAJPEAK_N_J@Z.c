/*
 * XREFs of ?BeginWallpaperChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180565EA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180568154 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::BeginWallpaperChangeWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        __int64 a4)
{
  void *v5; // rcx

  *a2 = 0;
  v5 = (void *)*((_QWORD *)this + 77);
  if ( v5 )
    CoTaskMemFree(v5);
  *((_QWORD *)this + 77) = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      (_DWORD)v5,
      (_DWORD)a2,
      (unsigned int)L"CSlideshowWorker::BeginWallpaperChangeWorkItem",
      0,
      *a2,
      a3);
  return 0LL;
}

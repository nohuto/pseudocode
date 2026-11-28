/*
 * XREFs of ?StopWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053C6C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zqqq @ 0x18053DCE4 (McTemplateU0zqqq.c)
 */

__int64 __fastcall CSlideshowWorker::StopWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  *a2 = 0;
  *((_BYTE *)this + 592) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq((_DWORD)this, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::StopWorkItem", 0, *a2, a3);
  return 0LL;
}

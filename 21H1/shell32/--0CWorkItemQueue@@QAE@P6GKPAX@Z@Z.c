/*
 * XREFs of ??0CWorkItemQueue@@QAE@P6GKPAX@Z@Z @ 0x69CF7756
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

CWorkItemQueue *__thiscall CWorkItemQueue::CWorkItemQueue(CWorkItemQueue *this, unsigned int (__stdcall *a2)(void *))
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 3) = CSlideshowWorker::s_WorkItemCallback;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  return this;
}

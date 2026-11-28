/*
 * XREFs of ??1CControlPanelTasks@@AAE@XZ @ 0x698A8FD3
 * Callers:
 *     ?Release@CControlPanelTasks@@QAGKXZ @ 0x698C31DE (-Release@CControlPanelTasks@@QAGKXZ.c)
 * Callees:
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AAEXPAUAPPLETTASKS@@@Z @ 0x698A90B1 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AAEXPAUAPPLETTASKS@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

void __thiscall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int *v2; // eax
  int v3; // ebx
  int i; // edi
  struct APPLETTASKS *ItemPtr; // eax
  CControlPanelTasks *v6; // ecx
  HDSA *v7; // edi
  int v8; // ebx
  HANDLE ProcessHeap; // eax
  void *v10; // [esp-4h] [ebp-20h]

  if ( *(_DWORD *)this )
  {
    DSA_DestroyCallback(*(HDSA *)this, CControlPanelTasks::_DestroyTaskCB, 0);
    *(_DWORD *)this = 0;
  }
  v2 = (int *)*((_DWORD *)this + 13);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (struct APPLETTASKS *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v6, ItemPtr);
    }
    if ( *((_DWORD *)this + 13) )
    {
      DSA_Destroy(*((HDSA *)this + 13));
      *((_DWORD *)this + 13) = 0;
    }
  }
  v7 = (HDSA *)((char *)this + 4);
  v8 = 12;
  do
  {
    if ( *v7 )
    {
      DSA_DestroyCallback(*v7, CControlPanelTasks::_DestroyTaskIdsCB, 0);
      *v7 = 0;
    }
    ++v7;
    --v8;
  }
  while ( v8 );
  if ( *((_DWORD *)this + 14) )
  {
    v10 = (void *)*((_DWORD *)this + 14);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v10);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  `eh vector destructor iterator'((char *)this + 4, 4u, 0xCu, (void (__thiscall *)(void *))__empty_global_delete);
}

/*
 * XREFs of ??1EventTargetArray@Details@WRL@Microsoft@@UAE@XZ @ 0x69BC794D
 * Callers:
 *     ??_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69BC8020 (--_GEventTargetArray@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 * Callees:
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69A1D613 (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

void __thiscall Microsoft::WRL::Details::EventTargetArray::~EventTargetArray(
        Microsoft::WRL::Details::EventTargetArray *this)
{
  char *v2; // ecx
  HANDLE ProcessHeap; // eax
  void *v4; // [esp-4h] [ebp-8h]

  v2 = (char *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  if ( v2 )
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v2, (int)v2);
  if ( *((_DWORD *)this + 5) )
  {
    v4 = (void *)*((_DWORD *)this + 5);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  *((_DWORD *)this + 2) = -1073741823;
}

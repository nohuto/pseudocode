/*
 * XREFs of ??1CControlPanelNavLinkCommand@@QAE@XZ @ 0x69CF2358
 * Callers:
 *     ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC (--_GCControlPanelNavLinkCommand@@QAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(LPVOID *this)
{
  HANDLE ProcessHeap; // eax
  void *v3; // [esp-4h] [ebp-8h]
  void *v4; // [esp-4h] [ebp-8h]

  CoTaskMemFree(this[2]);
  v3 = this[3];
  this[2] = 0;
  CoTaskMemFree(v3);
  this[3] = 0;
  if ( this[7] )
  {
    v4 = this[7];
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
}

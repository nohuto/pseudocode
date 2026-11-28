/*
 * XREFs of ??_GCLaunchActivatedEventArgs@@EAEPAXI@Z @ 0x69CEF110
 * Callers:
 *     ??_ECLaunchActivatedEventArgs@@GLA@AEPAXI@Z @ 0x699B5570 (--_ECLaunchActivatedEventArgs@@GLA@AEPAXI@Z.c)
 * Callees:
 *     ??1CLaunchActivatedEventArgs@@EAE@XZ @ 0x69CEEF35 (--1CLaunchActivatedEventArgs@@EAE@XZ.c)
 */

CLaunchActivatedEventArgs *__thiscall CLaunchActivatedEventArgs::`scalar deleting destructor'(
        CLaunchActivatedEventArgs *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CLaunchActivatedEventArgs::~CLaunchActivatedEventArgs(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}

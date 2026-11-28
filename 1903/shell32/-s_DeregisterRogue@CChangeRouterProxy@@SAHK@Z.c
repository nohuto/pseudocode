/*
 * XREFs of ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x1802596DC
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800B3FA0 (SHChangeNotifyDeregister.c)
 * Callees:
 *     _SCNGetWindow @ 0x18004F174 (_SCNGetWindow.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1802588EC (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::s_DeregisterRogue(unsigned int a1)
{
  unsigned int v2; // ebx
  char *v3; // rdi
  DWORD CurrentProcessId; // eax

  v2 = 0;
  v3 = (char *)SCNGetWindow(0);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return (unsigned int)SendMessageWithoutHanging(v3, 0x409u, a1, CurrentProcessId, 0, 0x1388u);
  }
  return v2;
}

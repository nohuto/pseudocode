/*
 * XREFs of ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x1800A57A4
 * Callers:
 *     s_RunThread @ 0x1800A5600 (s_RunThread.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSettingsFlow::s_RunMessageLoop(void *hEventShutdownThread)
{
  unsigned int v1; // ebx
  char v2; // di
  DWORD v3; // ecx
  tagMSG msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = hEventShutdownThread;
  v1 = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v3 == 1 )
    {
      while ( PeekMessageW(&msg, 0LL, 0, 0, 1u) )
      {
        if ( msg.message == 18 )
        {
          v2 = 0;
        }
        else
        {
          TranslateMessage(&msg);
          DispatchMessageW(&msg);
        }
      }
      goto LABEL_6;
    }
    if ( v3 != 192 )
      return v3 != 0 ? 0x80004005 : 0;
LABEL_6:
    if ( !v2 )
      return v1;
  }
}

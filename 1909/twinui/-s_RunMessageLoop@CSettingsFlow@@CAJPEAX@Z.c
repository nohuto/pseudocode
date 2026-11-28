/*
 * XREFs of ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x180076FF4
 * Callers:
 *     s_RunThread @ 0x180076EA0 (s_RunThread.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSettingsFlow::s_RunMessageLoop(void *a1)
{
  unsigned int v1; // ebx
  char v2; // di
  DWORD v3; // ecx
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  v1 = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v3 == 1 )
    {
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v2 = 0;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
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

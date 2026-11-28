/*
 * XREFs of ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z @ 0x1801FBC4C
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1801FBC00 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeServiceProvider::s_RunMessageLoop(void *hEventShutdownThread)
{
  char v1; // bl
  DWORD v2; // eax
  DWORD v3; // eax
  tagMSG msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = hEventShutdownThread;
  v1 = 1;
  do
  {
    v2 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 != 191 )
          return;
      }
      else
      {
        while ( PeekMessageW(&msg, 0LL, 0, 0, 1u) )
        {
          TranslateMessage(&msg);
          DispatchMessageW(&msg);
        }
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( v1 );
}

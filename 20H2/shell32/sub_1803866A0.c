/*
 * XREFs of sub_1803866A0 @ 0x1803866A0
 * Callers:
 *     sub_1803855C0 @ 0x1803855C0 (sub_1803855C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803866A0(__int64 a1)
{
  const HANDLE *v1; // rsi
  unsigned int v2; // ebx
  DWORD v3; // edi
  MSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (const HANDLE *)(a1 + 1376);
  v2 = 0;
  while ( 1 )
  {
    v3 = MsgWaitForMultipleObjects(1u, v1, 0, 0xFFFFFFFF, 0x1CFFu);
    if ( v3 != 1 )
      break;
    while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    {
      if ( Msg.message == 18 )
      {
        PostQuitMessage(Msg.wParam);
        v3 = 258;
        goto LABEL_9;
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
LABEL_9:
  ResetEvent(*v1);
  LOBYTE(v2) = v3 == 0;
  return v2;
}

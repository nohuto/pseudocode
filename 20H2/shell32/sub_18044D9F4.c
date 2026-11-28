/*
 * XREFs of sub_18044D9F4 @ 0x18044D9F4
 * Callers:
 *     sub_18044DD60 @ 0x18044DD60 (sub_18044DD60.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18007AC60 (Shell_NotifyIconW.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18044D8D0 @ 0x18044D8D0 (sub_18044D8D0.c)
 *     sub_18044DB9C @ 0x18044DB9C (sub_18044DB9C.c)
 */

__int64 __fastcall sub_18044D9F4(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rax
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-428h] BYREF
  MSG Msg; // [rsp+400h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+430h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622BE0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (HWND)SHCORE_188(sub_18044DD70, -3LL, 0LL, 0LL, 0LL, a1);
  v5 = v4;
  if ( v4 )
  {
    if ( sub_18044D8D0(a1, v4) )
    {
      SetEvent(*(HANDLE *)(a1 + 16));
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !(unsigned int)sub_18044DB9C(a1, v5) )
            break;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      memset(&Data, 0, sizeof(Data));
      Data.cbSize = 976;
      Data.hWnd = v5;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v5);
  }
  SetEvent(*(HANDLE *)(a1 + 16));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180620CE0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}

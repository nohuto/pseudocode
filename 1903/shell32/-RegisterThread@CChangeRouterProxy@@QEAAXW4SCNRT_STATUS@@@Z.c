/*
 * XREFs of ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800B4320
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x1800B3F60 (SHChangeNotifyRegisterThread.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002F730 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800B4170 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x1800B44B4 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CChangeRouterProxy::RegisterThread(CChangeRouterProxy *this, unsigned int a2)
{
  int v2; // eax
  bool v4; // zf
  int v5; // eax
  _DWORD *v6; // rax
  int v7; // ecx
  void *v8; // rcx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 1);
  if ( a2 )
  {
    v5 = v2 - 1;
    *((_DWORD *)this + 1) = v5;
    if ( !v5 )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 1);
      v7 = v6 ? *v6 : 0;
      if ( v7 > 0 )
      {
        v8 = (void *)*((_QWORD *)this + 6);
        if ( v8 )
          ResetEvent(v8);
        SendMessageTimeoutW(*((HWND *)this + 3), 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult);
        if ( (unsigned int)SHProcessMessagesUntilEventsEx(
                             0LL,
                             (void **)this + 6,
                             *((_QWORD *)this + 6) != 0LL,
                             0x1388u,
                             0x40u,
                             0) == 258 )
          CChangeRouterProxy::_CloseDeregisteredEvent(this);
      }
    }
    CChangeRouterProxy::Release(this, a2);
  }
  else
  {
    v4 = *((_QWORD *)this + 6) == 0LL;
    *((_DWORD *)this + 1) = v2 + 1;
    if ( v4 )
      *((_QWORD *)this + 6) = CreateEventW(0LL, 1, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)this);
  }
}

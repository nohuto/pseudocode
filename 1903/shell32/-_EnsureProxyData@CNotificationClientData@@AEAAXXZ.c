/*
 * XREFs of ?_EnsureProxyData@CNotificationClientData@@AEAAXXZ @ 0x180258F38
 * Callers:
 *     ?GetClientMessage@CNotificationClientData@@UEAAJPEAI@Z @ 0x1802576C0 (-GetClientMessage@CNotificationClientData@@UEAAJPEAI@Z.c)
 *     ?GetWindow@CNotificationClientData@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802579A0 (-GetWindow@CNotificationClientData@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CNotificationClientData::_EnsureProxyData(CNotificationClientData *this)
{
  HANDLE v2; // rax
  void *v3; // rdi
  __int64 v4; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = 1;
    GetWindowThreadProcessId(*((HWND *)this + 3), &dwProcessId);
    v2 = SHAllocShared(0LL, 0x20u, dwProcessId);
    v3 = v2;
    if ( v2 )
    {
      if ( SendMessageW(*((HWND *)this + 3), 0x411u, *((unsigned int *)this + 2), (LPARAM)v2) )
      {
        v4 = SHLockSharedEx(v3, dwProcessId, 0LL);
        if ( v4 )
        {
          *((_QWORD *)this + 3) = *(_QWORD *)(v4 + 8);
          *((_DWORD *)this + 12) = *(_DWORD *)(v4 + 16);
          SHUnlockShared((void *)v4);
        }
      }
      SHFreeShared(v3, dwProcessId);
    }
  }
}

/*
 * XREFs of ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028042C
 * Callers:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18027EF50 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     _SCNGetWindow @ 0x180061324 (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18027D588 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027DB9C (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::s_SendRogueRegistration(
        HWND a1,
        int a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        const struct _ITEMIDLIST_ABSOLUTE *a7)
{
  unsigned int v8; // ebx
  HWND v12; // rax
  HWND v13; // rsi
  struct CChangeRegistration *v14; // rax
  CChangeRegistration *v15; // rdi
  DWORD dwProcessId; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0;
  v12 = (HWND)SCNGetWindow(2);
  v13 = v12;
  if ( v12 )
  {
    GetWindowThreadProcessId(v12, &dwProcessId);
    v14 = CChangeRegistration::Create(a1, a2, dwProcessId, a3, a4, a5, a6, a7);
    v15 = v14;
    if ( v14 )
    {
      LOBYTE(v8) = SendMessageW(v13, 0x401u, *(_QWORD *)v14, *((unsigned int *)v14 + 2)) != 0;
      CChangeRegistration::`scalar deleting destructor'(v15);
    }
  }
  return v8;
}

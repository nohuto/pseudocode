/*
 * XREFs of RegisterWMsgServer @ 0x140062EBC
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400529C0 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall RegisterWMsgServer(
        __int64 a1))(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 (__fastcall *v1)(__int64, __int64, __int64, _DWORD *); // r8
  __int64 (__fastcall *v2)(__int64, __int64, __int64, _DWORD *); // rax
  __int64 (__fastcall *v4)(__int64, __int64, __int64, _DWORD *); // rax
  bool v5; // zf
  __int64 (__fastcall *v6)(__int64, __int64, _DWORD *); // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64, _DWORD *); // rcx
  __int64 (__fastcall *result)(__int64, __int64, __int64, __int64, _DWORD *); // rax

  v1 = DefaultWMsgPSPHandler;
  v2 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)a1 )
    v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))a1;
  qword_140091EC0 = (__int64)v2;
  if ( *(_QWORD *)(a1 + 8) )
    qword_140091EC8 = *(_QWORD *)(a1 + 8);
  else
    qword_140091EC0 = (__int64)DefaultWMsgPSPHandler;
  v4 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  qword_140091ED0 = (__int64)v4;
  v6 = DefaultWMsgReconnectionUpdateHandler;
  if ( !v5 )
    v6 = *(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(a1 + 24);
  v7 = DefaultWMsgNotifyHandler;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  qword_140091ED8 = (__int64)v6;
  result = DefaultWMsgNotifyHandler;
  if ( !v5 )
    result = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *))(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  qword_140091EE0 = (__int64)result;
  if ( !v5 )
    v1 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  qword_140091EE8 = (__int64)v1;
  if ( !v5 )
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *))(a1 + 48);
  qword_140091EF0 = (__int64)v7;
  return result;
}

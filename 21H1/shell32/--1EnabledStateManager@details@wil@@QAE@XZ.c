/*
 * XREFs of ??1EnabledStateManager@details@wil@@QAE@XZ @ 0x6990B004
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x699CFFC0 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ @ 0x6990E921 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x69A247F0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU.c)
 */

void __thiscall wil::details::EnabledStateManager::~EnabledStateManager(wil::details::EnabledStateManager *this)
{
  _TP_TIMER *v2; // ebx
  DWORD LastError; // esi
  void *v4; // eax
  HANDLE ProcessHeap; // eax
  void *v6; // eax
  HANDLE v7; // eax
  void *v8; // [esp-8h] [ebp-20h]
  void *v9; // [esp-8h] [ebp-20h]
  void (*v10)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *); // [esp+Ch] [ebp-Ch] BYREF
  int (__cdecl *v11)(PTP_TIMER); // [esp+10h] [ebp-8h] BYREF

  *(_BYTE *)this = 0;
  v2 = (_TP_TIMER *)*((_DWORD *)this + 2);
  if ( v2 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 2) = 0;
  *(_BYTE *)this = 0;
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock(this);
  v4 = (void *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  if ( v4 )
  {
    v8 = v4;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v6 = (void *)*((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  if ( v6 )
  {
    v9 = v6;
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v9);
  }
  if ( *((_DWORD *)this + 6) )
  {
    v11 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 6);
    v10 = wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  if ( *((_DWORD *)this + 5) )
  {
    v10 = (void (*)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 5);
    v11 = (int (__cdecl *)(PTP_TIMER))wil::details::WilApi_UnsubscribeFeatureStateChangeNotification;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v10);
  }
  if ( *((_DWORD *)this + 2) )
  {
    v10 = (void (*)(wil::details *__hidden, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *))*((_DWORD *)this + 2);
    v11 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v10);
  }
}

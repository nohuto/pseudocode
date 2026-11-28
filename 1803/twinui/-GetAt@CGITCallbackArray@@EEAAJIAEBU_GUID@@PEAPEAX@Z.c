/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FA00
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180009E44 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18001BA58 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18002F950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x1800300CC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800485A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x180053384 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 * Callees:
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FCD0 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  CGITCookieObject *v5; // rcx
  __int64 (__fastcall *v6)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  result = (unsigned __int64)a2 >= *((_QWORD *)this + 3) ? 0x80070057 : 0;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    v5 = *(CGITCookieObject **)(*((_QWORD *)this + 2) + 8LL * a2);
    v6 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)v5 + 24LL);
    if ( v6 == CGITCookieObject::GetInterface )
      return CGITCookieObject::GetInterface(v5, a3, a4);
    else
      return v6(v5, a3, a4);
  }
  return result;
}

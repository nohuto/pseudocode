/*
 * XREFs of ??1?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAA@XZ @ 0x1800513B4
 * Callers:
 *     _CFeaturesOnDemandInstallProgressHandler::CFeaturesOnDemandInstallProgressHandler_::_1_::dtor$7 @ 0x180051398 (_CFeaturesOnDemandInstallProgressHandler--CFeaturesOnDemandInstallProgressHandler_--_1_--dtor$7.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$2 @ 0x18022C465 (_CWcmListener--CWcmListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::~list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>(
        __int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      operator delete(v2);
      v3 = *(_QWORD **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  operator delete(v3);
}

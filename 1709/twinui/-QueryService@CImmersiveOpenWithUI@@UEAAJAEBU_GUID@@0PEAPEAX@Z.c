/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18027C5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 (__fastcall ***peCheckBox)(char *, const _GUID *, void **); // r10
  __int64 v5; // rax
  __int64 (__fastcall **m_pCopy)(char *, const _GUID *, void **); // rax
  wil::details::shared_buffer *p_m_spStrings; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  *ppv = 0LL;
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->_peCheckBox;
  if ( peCheckBox )
  {
    v5 = *(_QWORD *)&IID_IExecuteCommandHost.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&IID_IExecuteCommandHost.Data1 == *(_QWORD *)&serviceId->Data1 )
      v5 = *(_QWORD *)IID_IExecuteCommandHost.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v5 )
      goto LABEL_5;
  }
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->m_confirmButton;
  if ( peCheckBox )
  {
    v8 = *(_QWORD *)&IID_IFolderView.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&IID_IFolderView.Data1 == *(_QWORD *)&serviceId->Data1 )
      v8 = *(_QWORD *)IID_IFolderView.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v8 )
      goto LABEL_5;
  }
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->_spTileFactory.ptr_;
  if ( peCheckBox )
  {
    v9 = *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision == *(_QWORD *)&serviceId->Data1 )
      v9 = *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v9 )
      goto LABEL_5;
  }
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->_spLauncherOptions.ptr_;
  if ( peCheckBox )
  {
    v10 = *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision == *(_QWORD *)&serviceId->Data1 )
      v10 = *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v10 )
      goto LABEL_5;
  }
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->_spxcHost.ptr_;
  if ( peCheckBox )
  {
    v11 = *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision == *(_QWORD *)&serviceId->Data1 )
      v11 = *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority - *(_QWORD *)serviceId->Data4;
    if ( !v11 )
      goto LABEL_5;
  }
  peCheckBox = *(__int64 (__fastcall ****)(char *, const _GUID *, void **))&this->_szNoOpenMsg[256];
  if ( peCheckBox )
  {
    v12 = *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 == *(_QWORD *)&serviceId->Data1 )
      v12 = *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v12 )
      goto LABEL_5;
  }
  peCheckBox = (__int64 (__fastcall ***)(char *, const _GUID *, void **))this->_peOptionBtn;
  if ( peCheckBox )
  {
    v13 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&serviceId->Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&serviceId->Data1 )
      v13 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)serviceId->Data4;
    if ( !v13 )
    {
LABEL_5:
      m_pCopy = *peCheckBox;
      p_m_spStrings = (wil::details::shared_buffer *)peCheckBox;
      return (*m_pCopy)((char *)p_m_spStrings, riid, ppv);
    }
  }
  v14 = *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 - *(_QWORD *)&serviceId->Data1;
  if ( *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 == *(_QWORD *)&serviceId->Data1 )
    v14 = *(_QWORD *)GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data4 - *(_QWORD *)serviceId->Data4;
  if ( !v14 )
  {
    p_m_spStrings = &this[-1]._telemetryActivity.m_activityData.m_failure.m_spStrings;
    m_pCopy = (__int64 (__fastcall **)(char *, const _GUID *, void **))p_m_spStrings->m_pCopy;
    return (*m_pCopy)((char *)p_m_spStrings, riid, ppv);
  }
  return IUnknown_QueryService(
           (IUnknown *)this[-1]._telemetryActivity.m_activityData.m_lock.m_lock.Value,
           serviceId,
           riid,
           ppv);
}

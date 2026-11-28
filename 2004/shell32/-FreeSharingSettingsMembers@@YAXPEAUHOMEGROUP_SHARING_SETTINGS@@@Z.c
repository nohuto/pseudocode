/*
 * XREFs of ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x180557E4C
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x180423C10 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18055902C (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeSharingSettingsMembers(struct HOMEGROUP_SHARING_SETTINGS *a1)
{
  unsigned int v2; // edi
  void *v3; // rcx
  unsigned int v4; // esi
  void *v5; // rcx

  v2 = 0;
  v3 = (void *)*((_QWORD *)a1 + 2);
  if ( v3 )
  {
    v4 = 0;
    if ( *((_DWORD *)a1 + 2) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*((_QWORD *)a1 + 2) + 8LL * v4++));
      while ( v4 < *((_DWORD *)a1 + 2) );
      v3 = (void *)*((_QWORD *)a1 + 2);
    }
    CoTaskMemFree(v3);
  }
  v5 = (void *)*((_QWORD *)a1 + 4);
  if ( v5 )
  {
    if ( *((_DWORD *)a1 + 6) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*((_QWORD *)a1 + 4) + 8LL * v2++));
      while ( v2 < *((_DWORD *)a1 + 6) );
      v5 = (void *)*((_QWORD *)a1 + 4);
    }
    CoTaskMemFree(v5);
  }
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
}

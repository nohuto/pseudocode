/*
 * XREFs of ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18052C098
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803FFCB0 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052D258 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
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
  memset_0(a1, 0, 0x28uLL);
}

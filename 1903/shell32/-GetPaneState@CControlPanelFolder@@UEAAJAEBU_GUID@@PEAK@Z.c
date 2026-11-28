/*
 * XREFs of ?GetPaneState@CControlPanelFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180383F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::GetPaneState(
        CControlPanelFolder *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_NavPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_NavPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_NavPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v3 )
    goto LABEL_7;
  v4 = *(_QWORD *)&EP_QueryPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_QueryPane.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)EP_QueryPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v4 )
LABEL_7:
    *a3 = 131074;
  return 0LL;
}

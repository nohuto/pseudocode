/*
 * XREFs of ?GetPaneState@CSharePointView@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18044DA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::GetPaneState(CSharePointView *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *a3 = 0;
  v3 = *(_QWORD *)&EP_DetailsPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_DetailsPane.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_DetailsPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v3 )
    goto LABEL_13;
  v4 = *(_QWORD *)&EP_PreviewPane.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_PreviewPane.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)EP_PreviewPane.Data4 - *(_QWORD *)a2->Data4;
  if ( !v4 )
    goto LABEL_13;
  v5 = *(_QWORD *)&EP_Commands.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_Commands.Data1 == *(_QWORD *)&a2->Data1 )
    v5 = *(_QWORD *)EP_Commands.Data4 - *(_QWORD *)a2->Data4;
  if ( !v5 )
    goto LABEL_13;
  v6 = *(_QWORD *)&EP_StatusBar.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_StatusBar.Data1 == *(_QWORD *)&a2->Data1 )
    v6 = *(_QWORD *)EP_StatusBar.Data4 - *(_QWORD *)a2->Data4;
  if ( !v6 )
LABEL_13:
    *a3 = 131074;
  return 0LL;
}

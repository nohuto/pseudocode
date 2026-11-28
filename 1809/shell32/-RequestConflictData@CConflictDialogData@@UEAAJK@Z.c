/*
 * XREFs of ?RequestConflictData@CConflictDialogData@@UEAAJK@Z @ 0x180444B40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x18044A198 (-_ScheduleWorkItem@CConflictDialogData@@AEAAJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 */

__int64 __fastcall CConflictDialogData::RequestConflictData(CConflictDialogData *this, unsigned int a2)
{
  signed int v3; // ebx

  v3 = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
  if ( *((_BYTE *)this + 44) )
    v3 = CConflictDialogData::_ScheduleWorkItem(this, 0LL, a2);
  if ( v3 < 0
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x1801B20F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801B2914 (-RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSe.c)
 */

int __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::HandleNotification(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  int result; // eax

  if ( !(_DWORD)a2 )
  {
    v2 = HIDWORD(a2);
    if ( (_DWORD)v2 == 3 )
    {
      return (*(__int64 (__fastcall **)(_QWORD *))(*((_QWORD *)a1 + 4) + 272LL))((_QWORD *)a1 + 4);
    }
    else if ( (_DWORD)v2 == 4 )
    {
      return SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::RemoveEnrollmentFromUIList(a1);
    }
  }
  return result;
}

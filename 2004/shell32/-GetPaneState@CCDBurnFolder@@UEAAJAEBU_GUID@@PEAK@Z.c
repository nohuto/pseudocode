/*
 * XREFs of ?GetPaneState@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1802F46C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::GetPaneState(CCDBurnFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&EP_Ribbon.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_Ribbon.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)EP_Ribbon.Data4 - *(_QWORD *)a2->Data4;
  *a3 = v3 == 0;
  return 0LL;
}

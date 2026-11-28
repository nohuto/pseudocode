/*
 * XREFs of ?GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18032E640
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18052D218 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetPaneState(COtherUsersFolder *this, const struct _GUID *a2, unsigned int *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = *(_QWORD *)&EP_Ribbon.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&EP_Ribbon.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)EP_Ribbon.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
  {
    v5 = *(_QWORD *)&EP_PreviewPane.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&EP_PreviewPane.Data1 == *(_QWORD *)&a2->Data1 )
      v5 = *(_QWORD *)EP_PreviewPane.Data4 - *(_QWORD *)a2->Data4;
    if ( !v5 && (int)GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)&v7) >= 0 )
      *a3 = 131074;
  }
  else
  {
    *a3 = 1;
  }
  return 0LL;
}

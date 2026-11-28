/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800F0E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r10
  char v5; // r9
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  v2 = RoInitialize(1LL);
  v4 = *((_QWORD *)this + 38);
  v5 = 0;
  v6 = v2;
  _m_prefetchw(&qword_180465A44);
  v7 = qword_180465A44;
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)&qword_180465A44, v7, v7);
  }
  while ( v8 != v7 );
  if ( v7 )
  {
    v3 = *(unsigned int *)(v4 + 64);
    if ( (_DWORD)v3 && (v3 = (unsigned int)(v3 - 1), (_DWORD)v3) )
    {
      if ( (_DWORD)v3 == 1 )
        v5 = 1;
    }
    else
    {
      v5 = 0;
    }
  }
  *((_BYTE *)this + 312) = v5;
  if ( (int)v6 >= 0 )
    RoUninitialize(v3, v6);
}

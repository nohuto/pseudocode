/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B9760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // r10
  char v5; // r9
  int v6; // edx
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  v2 = RoInitialize(1LL);
  v4 = *((_QWORD *)this + 38);
  v5 = 0;
  v6 = v2;
  _m_prefetchw(&xmmword_180398F34);
  v7 = xmmword_180398F34;
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)&xmmword_180398F34, v7, v7);
  }
  while ( v8 != v7 );
  if ( v7 )
  {
    v3 = *(unsigned int *)(v4 + 64);
    if ( (_DWORD)v3 )
    {
      v3 = (unsigned int)(v3 - 1);
      if ( (_DWORD)v3 == 1 )
        v5 = 1;
    }
  }
  *((_BYTE *)this + 312) = v5;
  if ( v6 >= 0 )
    RoUninitialize(v3);
}

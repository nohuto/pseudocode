/*
 * XREFs of ?SetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E4C90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z @ 0x1800F3F9C (-SetMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::SetValue(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        char a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 11);
  LOBYTE(a3) = a2;
  v7 = *((_OWORD *)this + 14);
  result = SetMeteredConnection(*(unsigned int *)(v3 + 32), &v7, a3);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 211) = a2;
  return result;
}

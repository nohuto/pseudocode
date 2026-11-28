/*
 * XREFs of ?InitializeIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x180103888
 * Callers:
 *     ??0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z @ 0x180102AA4 (--0TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAA@II_NU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1801043A0 (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::InitializeIconState(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        unsigned __int64 a2)
{
  __int128 v2; // xmm0
  char v4; // al
  char v5; // dl
  __int64 v6[3]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v7[6]; // [rsp+38h] [rbp-28h] BYREF

  v2 = *(_OWORD *)((char *)this + 40);
  v6[0] = 4LL;
  v7[0] = 2;
  v6[2] = (__int64)v7;
  *(_OWORD *)&v7[1] = v2;
  v6[1] = 20LL;
  v4 = SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage((unsigned int)this, a2, (__int64)v6);
  v5 = 1;
  *((_BYTE *)this + 56) = v4 & 1;
  if ( (v4 & 2) != 0 || *((_BYTE *)this + 58) )
    v5 = 0;
  *((_BYTE *)this + 57) = v5;
}

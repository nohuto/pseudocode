/*
 * XREFs of ?HandleNotification@CPowerDuration@DataModel@SystemSettings@@UEAAXPEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@23@@Z @ 0x1801AC4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x1801AD47C (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPowerDuration::HandleNotification(RTL_SRWLOCK *this, struct _GUID **a2)
{
  struct _GUID *v3; // r10
  char *Ptr; // r8
  int v6; // edx
  unsigned int v7; // ecx
  _DWORD *v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // r9d
  __int64 v11; // rax
  bool v12; // zf
  _DWORD *v13; // r9
  int v14; // esi
  struct _GUID *v15; // r8

  v3 = *a2;
  if ( *a2 != *((struct _GUID **)this[-15].Ptr + 3) )
    return;
  Ptr = (char *)this[5].Ptr;
  v6 = -1;
  v7 = 0;
  if ( Ptr == (char *)1 )
    goto LABEL_14;
  v8 = this[4].Ptr;
  v9 = 0LL;
  v10 = *((_DWORD *)a2 + 2);
  while ( 1 )
  {
    v11 = 3 * v9;
    v12 = v8[v11] == v10;
    if ( v8[v11] >= v10 )
      break;
    if ( !*((_BYTE *)a2 + 12) )
    {
      v12 = v8[v11] == v10;
      break;
    }
    v6 = v7;
LABEL_11:
    v9 = ++v7;
    if ( v7 >= (unsigned __int64)(Ptr - 1) )
      goto LABEL_14;
  }
  if ( !v12 && (v8[v11] <= v10 || !*((_BYTE *)a2 + 13)) )
    goto LABEL_11;
  v6 = v7;
LABEL_14:
  v13 = this[4].Ptr;
  v14 = (_DWORD)Ptr - 1;
  if ( v6 != -1 )
    v14 = v6;
  v15 = (struct _GUID *)(unsigned int)v13[3 * v14];
  if ( (_DWORD)v15 != v13[3 * LODWORD(this[8].Ptr)]
    && (int)SystemSettings::DataModel::g_SetPowerSetting(v3, 0LL, v15, (unsigned int)v13) >= 0 )
  {
    LODWORD(this[8].Ptr) = v14;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, L"Value");
  }
  *((_DWORD *)a2 + 2) = *((_DWORD *)this[4].Ptr + 3 * v14);
}

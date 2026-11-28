/*
 * XREFs of ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x18017EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@Z @ 0x18017EC4C (--$_Notify@V_lambda_5a34b81e268daf27f9c6f76794f6b237_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

int __fastcall CExtendedChangeNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  DWORD v4; // edx
  void *v5; // rcx
  int v6; // ecx
  int *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  LONG plEvent; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+58h] [rbp+20h] BYREF

  v2 = (_QWORD *)a2;
  if ( *(_DWORD *)(a2 + 8) == 1027 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = (void *)v2[2];
    v9 = 0;
    v2 = SHChangeNotification_Lock(v5, v4, &pppidl, &plEvent);
    if ( v2 )
    {
      if ( plEvent == 0x4000000 && *pppidl )
      {
        v6 = v9;
        if ( *(_DWORD *)(*pppidl)->mkid.abID == 11 )
          v6 = 11;
        v9 = v6;
      }
      LODWORD(v2) = SHChangeNotification_Unlock(v2);
    }
    if ( v9 )
    {
      v8 = &v9;
      LODWORD(v2) = SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5a34b81e268daf27f9c6f76794f6b237_>(
                      a1 - 168,
                      &v8);
    }
  }
  return (int)v2;
}

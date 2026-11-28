/*
 * XREFs of ?HandleNotification@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1801699F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180061598 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

int __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  HANDLE v2; // rax
  void *v4; // rbx
  LONG plEvent; // [rsp+38h] [rbp+10h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v2) = a2;
  if ( *(_DWORD *)(a2 + 8) == 1028 )
  {
    v2 = SHChangeNotification_Lock(*(HANDLE *)(a2 + 16), *(_DWORD *)(a2 + 24), &pppidl, &plEvent);
    v4 = v2;
    if ( v2 )
    {
      if ( (plEvent & 0x2381F) != 0 )
        SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(a1 - 168);
      LODWORD(v2) = SHChangeNotification_Unlock(v4);
    }
  }
  return (int)v2;
}

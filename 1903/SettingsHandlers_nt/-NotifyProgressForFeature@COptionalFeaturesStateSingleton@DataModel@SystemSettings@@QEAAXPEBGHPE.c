/*
 * XREFs of ?NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPEAH@Z @ 0x1801A8C08
 * Callers:
 *     ?Progress@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x1801A9640 (-Progress@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x1801A3A64 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::NotifyProgressForFeature(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this,
        const unsigned __int16 *a2,
        int a3,
        int *a4)
{
  __int64 v5; // rdi
  __int64 v9; // rbx
  _DWORD v10[10]; // [rsp+20h] [rbp-78h] BYREF
  const unsigned __int16 *v11; // [rsp+48h] [rbp-50h]
  int v12; // [rsp+70h] [rbp-28h]
  _OWORD *v13; // [rsp+A0h] [rbp+8h] BYREF

  *a4 = 1;
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    v9 = 0LL;
    do
    {
      if ( wcsstr(*(const wchar_t **)(v9 + *((_QWORD *)this + 26)), a2) )
        *a4 = 3;
      v9 += 24LL;
      --v5;
    }
    while ( v5 );
  }
  memset_0(v10, 0, 0x60uLL);
  v10[0] = 1;
  v13 = v10;
  v12 = a3;
  v11 = a2;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
    (__int64)this + 40,
    &v13);
}

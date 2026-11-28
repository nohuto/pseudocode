/*
 * XREFs of ?Notify@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAAXAEBUIMENotification@@@Z @ 0x1801552B0
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BAA0 (-SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::Notify(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    a1,
    &v2);
}

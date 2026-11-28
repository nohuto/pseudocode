/*
 * XREFs of ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18006D220
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x18006EC34 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        char a2)
{
  int v2; // ecx
  int v4; // [rsp+30h] [rbp+10h] BYREF
  int *v5; // [rsp+40h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  if ( v2 == 1 )
  {
    if ( byte_18039FCB9 != a2 )
    {
      byte_18039FCB9 = a2;
      v4 = 1;
LABEL_10:
      v5 = &v4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
        &qword_18039FC10,
        &v5);
    }
  }
  else if ( v2 == 2 )
  {
    if ( byte_18039FCBA != a2 )
    {
      byte_18039FCBA = a2;
      v4 = 2;
      goto LABEL_10;
    }
  }
  else if ( v2 == 3 && byte_18039FCBB != a2 )
  {
    byte_18039FCBB = a2;
    v4 = 3;
    goto LABEL_10;
  }
  return 0LL;
}

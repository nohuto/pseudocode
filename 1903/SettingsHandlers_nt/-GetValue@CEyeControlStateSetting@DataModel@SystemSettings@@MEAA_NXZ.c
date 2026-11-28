/*
 * XREFs of ?GetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180038030
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DB650 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CEyeControlStateSetting::GetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v4; // r8
  const unsigned __int16 *v5; // rdx
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 31);
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 30);
  v9 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v5, v4, a4, &v9);
  v7 = v9;
  if ( BOOLWithREGSAM )
    v7 = 0;
  return v7 != 0;
}

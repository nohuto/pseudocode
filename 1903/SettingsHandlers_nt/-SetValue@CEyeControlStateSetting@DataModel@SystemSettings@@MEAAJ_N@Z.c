/*
 * XREFs of ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180038420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800DB758 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::SetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 a2)
{
  const unsigned __int16 *v2; // r8
  int v3; // r9d
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 31);
  v3 = a2;
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 30);
  Buffer = v3;
  v5 = SHRegSetBOOL(HKEY_CURRENT_USER, v4, v2, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1101LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v5);
  RtlPublishWnfStateData(WNF_ACC_EC_ENABLED, 0LL, &Buffer, 4u, 0LL);
  return v6;
}

/*
 * XREFs of ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18005C980
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005CA68 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1801DFFA8 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::SetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        HSTRING a2)
{
  int inited; // esi
  PCWSTR StringRawBuffer; // rax
  __int64 v6; // rdi
  const WCHAR *v7; // rbp
  LPCWCH *i; // r14

  if ( *((_BYTE *)this + 464)
    || (inited = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this), inited >= 0) )
  {
    inited = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v6 = 0LL;
    v7 = StringRawBuffer;
    if ( *((_QWORD *)this + 60) )
    {
      for ( i = (LPCWCH *)((char *)this + 208); CompareStringOrdinal(*i, -1, v7, -1, 1) != 2; ++i )
      {
        if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 60) )
          return (unsigned int)inited;
      }
      if ( v6 != *((_QWORD *)this + 59) )
      {
        inited = SetSlateDefaultAT((unsigned __int16 *)((unsigned __int64)v7 & -(__int64)(v6 != 0)));
        if ( inited >= 0 )
          *((_QWORD *)this + 59) = v6;
      }
    }
  }
  return (unsigned int)inited;
}

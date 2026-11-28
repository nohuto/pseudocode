/*
 * XREFs of ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180104140
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUACCESS_POINT_INFO@DataModel@SystemSettings@@_K@Z @ 0x180102C3C (--A-$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V-$CElementTraits@PEAUACCESS_POIN.c)
 *     ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107B1C (-_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdx
  _WORD *v6; // rax
  char v7; // di
  const WCHAR **v8; // r8
  const WCHAR *v9; // rcx

  *a2 = 0LL;
  result = SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues(this);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 32);
    if ( v5 < *((_QWORD *)this + 108) )
    {
      v6 = *(_WORD **)(*(_QWORD *)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                                    (_QWORD *)this + 107,
                                    v5)
                     + 72LL);
      if ( !v6 || (v7 = 0, !*v6) )
        v7 = 1;
      v8 = *(const WCHAR ***)ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::operator[](
                               (_QWORD *)this + 107,
                               *((_QWORD *)this + 32));
      if ( v7 )
      {
        v9 = &pszDefault;
        if ( *v8 )
          v9 = *v8;
      }
      else
      {
        v9 = v8[9];
      }
      return SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2, (unsigned int)v8);
    }
  }
  return result;
}

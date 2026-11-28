/*
 * XREFs of ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800A1960
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009B21C (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A28D8 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetValue(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  char v5; // di
  unsigned __int64 v6; // rcx
  _WORD *v7; // rax
  unsigned __int64 v8; // rcx
  const WCHAR *v9; // rcx
  const WCHAR **v10; // rcx
  const WCHAR *v11; // rax

  *a2 = 0LL;
  result = 0LL;
  v5 = 1;
  if ( !*((_BYTE *)this + 251) )
  {
    *((_BYTE *)this + 251) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 33),
      (__int64)this);
    result = SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(this);
    if ( (int)result >= 0 )
      goto LABEL_5;
    *((_WORD *)this + 124) = 256;
  }
  if ( (int)result < 0 )
    return result;
LABEL_5:
  v6 = *((_QWORD *)this + 32);
  if ( v6 >= *((_QWORD *)this + 108) )
    return result;
  _mm_lfence();
  v7 = *(_WORD **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v6) + 72LL);
  if ( v7 && *v7 )
    v5 = 0;
  v8 = *((_QWORD *)this + 32);
  if ( v5 )
  {
    if ( v8 < *((_QWORD *)this + 108) )
    {
      _mm_lfence();
      v10 = *(const WCHAR ***)(*((_QWORD *)this + 107) + 8 * v8);
      v11 = &pszDefault;
      if ( *v10 )
        v11 = *v10;
      v9 = v11;
      return SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
    }
LABEL_18:
    ATL::AtlThrowImpl(-2147024809);
  }
  if ( v8 >= *((_QWORD *)this + 108) )
    goto LABEL_18;
  _mm_lfence();
  v9 = *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)this + 107) + 8 * v8) + 72LL);
  return SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
}

/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x180192520
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190FE0 (-GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801913D0 (-GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191F70 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this)
{
  unsigned int v2; // esi
  SystemSettings::DataModel **v3; // r14
  char *i; // rdi
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 288) )
    return 0LL;
  v2 = 0;
  v3 = (SystemSettings::DataModel **)off_1802679B0;
  for ( i = (char *)this + 240; ; i += 24 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)i);
    v5 = *v3;
    *((_QWORD *)i + 1) = -1LL;
    *((_QWORD *)i + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, (STRSAFE_LPWSTR *)i, v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    ++v2;
    ++v3;
    if ( v2 >= 2 )
    {
      *((_BYTE *)this + 288) = 1;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    126LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v8;
}

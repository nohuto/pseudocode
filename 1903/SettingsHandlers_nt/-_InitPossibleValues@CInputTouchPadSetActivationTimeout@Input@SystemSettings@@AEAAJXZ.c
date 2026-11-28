/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x180192454
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190E40 (-GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801912D0 (-GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191C70 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this)
{
  bool v2; // zf
  wchar_t **v3; // r14
  __int64 v4; // rbp
  char *v5; // rbx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 340) )
    return 0LL;
  v2 = (qword_18036A67C & 0x4000000000LL) == 0;
  v3 = off_1802679E0;
  *((_DWORD *)this + 84) = 4;
  if ( v2 )
    v3 = off_1802679C0;
  v4 = 0LL;
  while ( 1 )
  {
    v5 = (char *)this + 24 * v4 + 240;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v3[v4],
                           (STRSAFE_LPWSTR *)v5,
                           v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= *((_DWORD *)this + 84) )
    {
      *((_BYTE *)this + 340) = 1;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    237LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v8;
}

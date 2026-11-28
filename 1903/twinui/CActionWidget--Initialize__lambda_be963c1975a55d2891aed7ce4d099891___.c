/*
 * XREFs of CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x180456AA0
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x180456D50 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180386CF8 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
        const wchar_t *pszTitle,
        const wchar_t *pszAccId,
        CSettingItemActionWidget::Initialize::__l2::<lambda_be963c1975a55d2891aed7ce4d099891> *func,
        _OWORD *a4)
{
  int v7; // ebx
  _DWORD *v8; // rax

  if ( pszAccId )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(pszTitle + 4),
           pszAccId,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(pszTitle + 16),
        (const wchar_t *)func,
        0xFFFFFFFFFFFFFFFFuLL);
      v8 = operator new(0x20uLL, &std::nothrow);
      if ( v8 )
      {
        *(_QWORD *)v8 = ISafeElementProxyInvokeHelper::`vftable';
        *(_QWORD *)v8 = SettingsInvokeHelper__lambda_be963c1975a55d2891aed7ce4d099891___::_vftable_;
        v8[2] = 1;
        *((_OWORD *)v8 + 1) = *a4;
      }
      Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(
        (Microsoft::WRL::ComPtr<ICommandInvoker> *)pszTitle + 7,
        (ICommandInvoker *)v8);
      return *((_QWORD *)pszTitle + 7) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

/*
 * XREFs of CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___ @ 0x180387370
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18038760C (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180386CF8 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___(
        __int64 uiIndex,
        const wchar_t *pszCommand,
        const wchar_t *pszAccId,
        CCommandItemWidget::Initialize::__l2::<lambda_35ada134f71dcf261adcd76b23134818> *func,
        ICommandInvoker *a5)
{
  int v6; // ebp
  int v8; // ebx
  ICommandInvoker *v9; // rax
  ICommandInvoker *v10; // rdx

  v6 = (int)pszCommand;
  if ( pszAccId )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(uiIndex + 8),
           pszAccId,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(uiIndex + 32),
        (const wchar_t *)func,
        0xFFFFFFFFFFFFFFFFuLL);
      *(_DWORD *)(uiIndex + 64) = v6;
      v9 = (ICommandInvoker *)operator new(0x20uLL, &std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        v9->__vftable = (ICommandInvoker_vtbl *)ISafeElementProxyInvokeHelper::`vftable';
        v9->__vftable = (ICommandInvoker_vtbl *)SettingsInvokeHelper__lambda_35ada134f71dcf261adcd76b23134818___::_vftable_;
        v9->_cRef = 1;
        v9[1] = *a5;
      }
      else
      {
        v10 = 0LL;
      }
      Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((Microsoft::WRL::ComPtr<ICommandInvoker> *)(uiIndex + 56), v10);
      return *(_QWORD *)(uiIndex + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}

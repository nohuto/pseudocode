/*
 * XREFs of CActionWidget::Initialize__lambda_a393e406126a96f48ceac14d37fa5838___ @ 0x18043C6A0
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18043C950 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1803663F8 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CActionWidget::Initialize__lambda_a393e406126a96f48ceac14d37fa5838___(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        _OWORD *a4)
{
  int v7; // ebx
  _DWORD *v8; // rax

  if ( a2 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 8,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        a1 + 32,
        a3,
        0xFFFFFFFFFFFFFFFFuLL);
      v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        *(_QWORD *)v8 = &ISafeElementProxyInvokeHelper::`vftable';
        *(_QWORD *)v8 = off_180491BF0;
        v8[2] = 1;
        *((_OWORD *)v8 + 1) = *a4;
      }
      Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), (ICommandInvoker *)v8);
      return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

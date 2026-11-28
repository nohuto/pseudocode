/*
 * XREFs of CActionWidget::Initialize__lambda_a393e406126a96f48ceac14d37fa5838___ @ 0x1803F0D20
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803F0F08 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180304CEC (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CActionWidget::Initialize__lambda_a393e406126a96f48ceac14d37fa5838___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r9
  _DWORD *v9; // rax

  if ( a2 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)(a1 + 8),
           a2,
           0xFFFFFFFFFFFFFFFFuLL,
           (__int64)a4);
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (_QWORD *)(a1 + 32),
        a3,
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
      v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        *(_QWORD *)v9 = &ISafeElementProxyInvokeHelper::`vftable';
        *(_QWORD *)v9 = off_1804417C0;
        v9[2] = 1;
        *((_OWORD *)v9 + 1) = *a4;
      }
      Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), (ICommandInvoker *)v9);
      return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}

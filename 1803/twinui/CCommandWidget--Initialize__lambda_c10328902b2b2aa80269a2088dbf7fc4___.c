/*
 * XREFs of CCommandWidget::Initialize__lambda_c10328902b2b2aa80269a2088dbf7fc4___ @ 0x1803053E4
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803055D0 (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180304CEC (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CCommandWidget::Initialize__lambda_c10328902b2b2aa80269a2088dbf7fc4___(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5)
{
  signed int v8; // ebx
  __int64 v9; // r9
  ICommandInvoker *v10; // rax
  ICommandInvoker *v11; // rdx

  v8 = a3 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)(a1 + 8),
           a3,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (_QWORD *)(a1 + 32),
        a4,
        0xFFFFFFFFFFFFFFFFuLL,
        v9);
      *(_DWORD *)(a1 + 64) = a2;
    }
  }
  if ( v8 >= 0 )
  {
    v10 = (ICommandInvoker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = &ISafeElementProxyInvokeHelper::`vftable';
      *(_QWORD *)v10 = off_1804355C0;
      *((_DWORD *)v10 + 2) = 1;
      *((_OWORD *)v10 + 1) = *a5;
    }
    else
    {
      v11 = 0LL;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), v11);
    return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
  }
  return (unsigned int)v8;
}

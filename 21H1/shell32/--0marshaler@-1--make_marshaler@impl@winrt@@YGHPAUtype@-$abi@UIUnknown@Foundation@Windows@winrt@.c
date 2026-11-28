/*
 * XREFs of ??0marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PAPAX@Z@QAE@0@Z @ 0x69983BD4
 * Callers:
 *     ?make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z @ 0x6998502E (-make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 *     ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@CG?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x69984F38 (-get_marshaler@marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Wi.c)
 */

void **__thiscall `winrt::impl::make_marshaler'::`2'::marshaler::marshaler(void **this, void *a2)
{
  void **v3; // edi
  void **marshaler; // eax
  void *v5; // edx
  bool v6; // zf
  int v8; // [esp+Ch] [ebp-4h] BYREF

  *this = &`winrt::impl::make_marshaler'::`2'::marshaler::`vftable';
  v3 = this + 1;
  this[1] = 0;
  marshaler = (void **)`winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(&v8);
  v5 = *marshaler;
  *marshaler = 0;
  v6 = v8 == 0;
  this[2] = v5;
  if ( !v6 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v8);
  this[3] = (void *)1;
  if ( *v3 != a2 )
  {
    if ( *v3 )
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)(this + 1));
    *v3 = a2;
    if ( a2 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  }
  return this;
}

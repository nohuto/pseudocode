/*
 * XREFs of std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_4e2d7f513417d8f7ecfc671b7815b414__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____ @ 0x18023B884
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180244A60 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_alloc_std::_Func_impl_std::_Callable_obj__lambda_4e2d7f513417d8f7ecfc671b7815b414__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil___lambda_4e2d7f513417d8f7ecfc671b7815b414__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_____(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  __int64 *v6; // rdx
  __int64 *v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  __int64 *v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // rcx

  v4 = operator new(0x40uLL);
  v5 = v4;
  if ( !v4 )
    std::_Xbad_alloc();
  v6 = v4 + 2;
  *v4 = off_1804007E8;
  v7 = a2 + 1;
  result = *a2;
  v5[1] = *a2;
  v5[2] = 0LL;
  v5[3] = 0LL;
  if ( v5 + 2 != a2 + 1 )
  {
    v5[3] = a2[2];
    a2[2] = 0LL;
    result = *v7;
    v9 = *v6;
    *v6 = *v7;
    *v7 = v9;
  }
  v10 = v5 + 4;
  v5[4] = 0LL;
  v11 = a2 + 3;
  v5[5] = 0LL;
  if ( v5 + 4 != a2 + 3 )
  {
    v5[5] = a2[4];
    a2[4] = 0LL;
    result = *v11;
    v12 = *v10;
    *v10 = *v11;
    *v11 = v12;
  }
  v5[6] = 0LL;
  v13 = a2 + 5;
  if ( v5 + 6 != a2 + 5 )
  {
    result = *v13;
    v5[6] = *v13;
    *v13 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = v5;
  return result;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___ @ 0x1804417C0
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___ @ 0x180441938 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0af790e319209.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18018ADDC (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69___::CTaskWrapper__lambda_0af790e3192094fdef1181c773b89a69_____lambda_0af790e3192094fdef1181c773b89a69___(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[5] = 0LL;
  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      a1[5] = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL))(v4, a1 + 2);
      std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        a2,
        v5);
    }
    else
    {
      a1[5] = v4;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  else
  {
    a1[5] = 0LL;
  }
  a1[6] = *(_QWORD *)(a2 + 32);
  *a1 = &off_1804ABAA8;
  return a1;
}

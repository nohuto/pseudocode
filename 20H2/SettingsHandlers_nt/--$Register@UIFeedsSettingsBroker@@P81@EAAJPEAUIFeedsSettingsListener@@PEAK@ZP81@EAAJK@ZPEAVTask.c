/*
 * XREFs of ??$Register@UIFeedsSettingsBroker@@P81@EAAJPEAUIFeedsSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIFeedsSettingsBroker@@P81@EAAJPEAUIFeedsSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z @ 0x1801861B0
 * Callers:
 *     ?EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18018592C (-EnsureFeedsSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_9IFeedsSettingsBroker@@$BGA@AA @ 0x180186910 (--_9IFeedsSettingsBroker@@$BGA@AA.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SmartCookie::Register<IFeedsSettingsBroker,long (IFeedsSettingsBroker::*)(IFeedsSettingsListener *,unsigned long *),long (IFeedsSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
        __int64 a1,
        __int64 a2)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  char v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 120) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"Shell\\inc\\SmartCookie.h",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    v5 =  IFeedsSettingsBroker::`vcall'{96,{flat}}(a2, &qword_18039B830);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      }
      v7 = *(_QWORD *)(a1 + 112);
      *(_QWORD *)(a1 + 112) = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v8 = a2;
      *(_QWORD *)(a1 + 8) = &wistd::__function::__func<_lambda_915ae439743859b13a739c6f36d568a0_,long (unsigned long)>::`vftable';
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( (char *)(a1 + 16) != &v9 )
      {
        *(_QWORD *)(a1 + 16) = a2;
        v8 = 0LL;
      }
      *(_QWORD *)(a1 + 24) =  IFeedsSettingsBroker::`vcall'{104,{flat}};
      *(_QWORD *)(a1 + 112) = a1 + 8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( a2 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"Shell\\inc\\SmartCookie.h",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
}

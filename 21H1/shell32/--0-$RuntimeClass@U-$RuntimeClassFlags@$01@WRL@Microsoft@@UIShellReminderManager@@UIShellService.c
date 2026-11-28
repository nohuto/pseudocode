/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@WRL@Microsoft@@QAE@XZ @ 0x69961FCE
 * Callers:
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x69961F69 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>(
        _DWORD *this)
{
  void *v2; // ecx
  signed __int32 (__stdcall *v3)(int); // edi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable'{for `IShellServiceObject'};
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellReminderManager,IShellServiceObject,IQueryContinue>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQueryContinue>'};
  if ( v2 )
  {
    v3 = *(signed __int32 (__stdcall **)(int))(*(_DWORD *)v2 + 4);
    if ( v3 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount((int)v2);
    else
      ((void (__thiscall *)(_DWORD, void *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  }
  return this;
}

/*
 * XREFs of ??0?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x69923464
 * Callers:
 *     ??0registry_watcher_state@details@wil@@QAE@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x69923429 (--0registry_watcher_state@details@wil@@QAE@$$QAV-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     wistd::__function::__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall(enum_wil::RegistryChangeKind)_::__move @ 0x6996C390 (wistd--__function--__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall(enum_wil--Reg.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (enum wil::RegistryChangeKind)>::function<void __stdcall (enum wil::RegistryChangeKind)>(
        _DWORD *this,
        int a2)
{
  int v3; // esi
  _DWORD *v5; // [esp-8h] [ebp-14h]
  void (__thiscall *v6)(int, _DWORD *); // [esp+8h] [ebp-4h]

  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    v3 = *(_DWORD *)(a2 + 64);
    v5 = this + 2;
    v6 = *(void (__thiscall **)(int, _DWORD *))(*(_DWORD *)v3 + 8);
    if ( (char *)v6 == (char *)wistd::__function::__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall_enum_wil::RegistryChangeKind__::__move )
      wistd::__function::__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall_enum_wil::RegistryChangeKind__::__move(v5);
    else
      v6(v3, v5);
    (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12))(*(_DWORD *)(a2 + 64));
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}

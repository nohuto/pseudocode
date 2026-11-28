/*
 * XREFs of ??0CSimpleItemResources@@QAE@XZ @ 0x69AD2E0D
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Details@WRL@Microsoft@@YGJPAPAUIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx@@AAPAUIInternetSecurityManager@@@Z @ 0x69AD2BB6 (--$MakeAndInitialize@VCSimpleItemResources@@UIShellItemResources@@AAPAUIShellItem@@AAPAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CSimpleItemResources *__thiscall CSimpleItemResources::CSimpleItemResources(CSimpleItemResources *this)
{
  void *v2; // ecx
  CSimpleItemResources *result; // eax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellItemResources>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *((_DWORD *)this + 14) = -1;
  result = this;
  *(_DWORD *)this = &CSimpleItemResources::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 128;
  return result;
}

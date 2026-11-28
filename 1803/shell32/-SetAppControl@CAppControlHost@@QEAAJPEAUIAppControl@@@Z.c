/*
 * XREFs of ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x1800D0C54
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800D0554 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800D8DA0 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlHost::SetAppControl(CAppControlHost *this, struct IAppControl *a2)
{
  _QWORD *v2; // rsi
  int v4; // ebx

  v2 = (_QWORD *)((char *)this + 328);
  v4 = (**(__int64 (__fastcall ***)(struct IAppControl *, GUID *, char *))a2)(
         a2,
         &GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
         (char *)this + 328);
  if ( v4 >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
      *v2,
      &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
      (char *)this + 344);
  return (unsigned int)v4;
}

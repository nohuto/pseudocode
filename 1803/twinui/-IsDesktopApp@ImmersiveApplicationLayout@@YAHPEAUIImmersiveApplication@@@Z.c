/*
 * XREFs of ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18003B9F8
 * Callers:
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18003C4EC (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1801042A0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x1801C3BE4 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::IsDesktopApp(
        ImmersiveApplicationLayout *this,
        struct IImmersiveApplication *a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0;
  if ( this )
  {
    (*(void (__fastcall **)(ImmersiveApplicationLayout *, const wchar_t *, unsigned int *))(*(_QWORD *)this + 88LL))(
      this,
      L"Microsoft.Windows.Desktop",
      &v3);
    return v3;
  }
  return result;
}

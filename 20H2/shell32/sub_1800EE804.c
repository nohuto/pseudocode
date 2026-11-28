/*
 * XREFs of sub_1800EE804 @ 0x1800EE804
 * Callers:
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void sub_1800EE804()
{
  HWND Focus; // rbx
  int v1; // edi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  void *ppvObject; // [rsp+50h] [rbp+8h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v1 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &stru_180606340, &ppvObject) < 0 )
      goto LABEL_9;
    pvarg.vt = 3;
    memset(&pvarg.decVal.scale, 0, 22);
    if ( (*(int (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v1 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    if ( !v1 )
LABEL_9:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}

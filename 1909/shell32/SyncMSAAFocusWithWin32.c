/*
 * XREFs of SyncMSAAFocusWithWin32 @ 0x1800D56FC
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800D4FAC (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void SyncMSAAFocusWithWin32()
{
  HWND Focus; // rbx
  int v1; // edi
  VARIANTARG pvarg; // [rsp+20h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+50h] [rbp+10h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v1 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) < 0 )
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

/*
 * XREFs of ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801B11A0
 * Callers:
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015FE40 (-GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180160280 (-GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180165B40 (-GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetItemPath(struct IShellItem *a1, struct IShellItem *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  CoTaskMemFree(0LL);
  *a3 = 0LL;
  return ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a2->lpVtbl->GetDisplayName)(
           a2,
           2147647488LL,
           a3);
}

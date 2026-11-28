/*
 * XREFs of ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E0710
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1800CC030 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::ActivateInstance(CBrokeredLauncher *this, struct IInspectable **a2)
{
  *a2 = 0LL;
  OriginateErrorWithResourceString(0x80004001, (HINSTANCE)&_ImageBase, 0x2CEEu);
  return 2147500033LL;
}

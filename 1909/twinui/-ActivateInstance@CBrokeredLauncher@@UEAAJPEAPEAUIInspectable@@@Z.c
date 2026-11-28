/*
 * XREFs of ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180157020
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180144464 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::ActivateInstance(CBrokeredLauncher *this, struct IInspectable **a2)
{
  *a2 = 0LL;
  OriginateErrorWithResourceString(0x80004001, (HINSTANCE)&_ImageBase, 0x2CEEu);
  return 2147500033LL;
}

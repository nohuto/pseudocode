/*
 * XREFs of ?IsVisible@EdgeUiHint@@UEAA_NXZ @ 0x180092F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall EdgeUiHint::IsVisible(EdgeUiHint *this)
{
  return *((_QWORD *)this + 3) != 0LL;
}

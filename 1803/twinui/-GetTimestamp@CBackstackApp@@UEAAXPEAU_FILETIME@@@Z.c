/*
 * XREFs of ?GetTimestamp@CBackstackApp@@UEAAXPEAU_FILETIME@@@Z @ 0x1800452E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBackstackApp::GetTimestamp(CBackstackApp *this, struct _FILETIME *a2)
{
  *a2 = *(struct _FILETIME *)((char *)this + 24);
}

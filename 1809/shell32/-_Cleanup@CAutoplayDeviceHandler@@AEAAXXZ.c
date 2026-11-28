/*
 * XREFs of ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x180312818
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180311810 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayDeviceHandler::_Cleanup(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  CoTaskMemFree(this[2]);
  v2 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v2);
  v3 = this[4];
  this[3] = 0LL;
  CoTaskMemFree(v3);
  v4 = this[5];
  this[4] = 0LL;
  CoTaskMemFree(v4);
  v5 = this[73];
  this[5] = 0LL;
  CoTaskMemFree(v5);
  this[73] = 0LL;
}

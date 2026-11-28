/*
 * XREFs of ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x18031289C
 * Callers:
 *     ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18030FDB0 (-Initialize@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180311880 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayHandler::_Cleanup(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx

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
  v5 = this[6];
  this[5] = 0LL;
  CoTaskMemFree(v5);
  v6 = this[7];
  this[6] = 0LL;
  CoTaskMemFree(v6);
  v7 = this[8];
  this[7] = 0LL;
  CoTaskMemFree(v7);
  v8 = this[9];
  this[8] = 0LL;
  CoTaskMemFree(v8);
  v9 = this[10];
  this[9] = 0LL;
  CoTaskMemFree(v9);
  v10 = this[11];
  this[10] = 0LL;
  CoTaskMemFree(v10);
  v11 = this[12];
  this[11] = 0LL;
  CoTaskMemFree(v11);
  v12 = this[13];
  this[12] = 0LL;
  CoTaskMemFree(v12);
  v13 = this[14];
  this[13] = 0LL;
  CoTaskMemFree(v13);
  v14 = this[15];
  this[14] = 0LL;
  CoTaskMemFree(v14);
  v15 = this[16];
  this[15] = 0LL;
  CoTaskMemFree(v15);
  v16 = this[17];
  this[16] = 0LL;
  CoTaskMemFree(v16);
  this[17] = 0LL;
  *((GUID *)this + 9) = GUID_NULL;
  this[20] = 0LL;
}

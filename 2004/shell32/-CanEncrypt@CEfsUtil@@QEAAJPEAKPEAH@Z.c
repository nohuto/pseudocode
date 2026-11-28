/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x18043AB6C
 * Callers:
 *     SHEncryptFile @ 0x1803869A8 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18043AC1C (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x180445A48 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  int *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  v6 = 1;
  v7 = 1;
  if ( !(unsigned int)EfsClientGetKeyInfo(*this, 1024LL, &v11) )
  {
    v8 = *(int **)(v11 + 8);
    v7 = v8[1];
    v6 = *v8;
    CZeroInitNew::operator delete(this[2], (const struct std::nothrow_t *)1);
    this[2] = 0LL;
  }
  v9 = v11;
  *a2 = v7;
  *a3 = v6;
  if ( v9 )
    EfsClientFreeKeyInfo(v9);
  return 0LL;
}

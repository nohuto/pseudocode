/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1803B00A0
 * Callers:
 *     SHEncryptFile @ 0x1802ECFCC (SHEncryptFile.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1803B016C (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x1803B96E4 (-_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1803B0300 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int *v6; // rbx
  int v7; // eax
  void *v8; // rcx
  void *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v4 = *(_QWORD *)this;
  v5 = 0;
  v11 = 0LL;
  if ( !(unsigned int)EfsClientGetKeyInfo(v4, 512LL, &v11) )
  {
    v6 = *(unsigned int **)(v11 + 8);
    v7 = CEfsUtil::SmartcardCredsNeededError(*v6);
    *a2 = v7;
    if ( v7 )
    {
      v8 = (void *)*((_QWORD *)this + 2);
      if ( v8 )
      {
        CZeroInitNew::operator delete(v8);
        *((_QWORD *)this + 2) = 0LL;
      }
      v9 = DirectUI::HAllocAndZero((DirectUI *)v6[2]);
      *((_QWORD *)this + 2) = v9;
      if ( v9 )
      {
        memcpy_0(v9, (char *)v6 + v6[1], v6[2]);
        *((_DWORD *)this + 2) = v6[2];
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  if ( v11 )
    EfsClientFreeKeyInfo(v11);
  return v5;
}

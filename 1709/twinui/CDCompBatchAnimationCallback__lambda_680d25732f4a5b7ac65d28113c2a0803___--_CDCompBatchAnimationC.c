/*
 * XREFs of CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___ @ 0x18042D2E4
 * Callers:
 *     ??_E?$CDCompBatchAnimationCallback@V_lambda_680d25732f4a5b7ac65d28113c2a0803_@@@@UEAAPEAXI@Z @ 0x18042D5F0 (--_E-$CDCompBatchAnimationCallback@V_lambda_680d25732f4a5b7ac65d28113c2a0803_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___(
        __int64 a1)
{
  unsigned int result; // eax

  *(_QWORD *)a1 = CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_vftable_;
  result = Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}

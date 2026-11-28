/*
 * XREFs of CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___ @ 0x18042D310
 * Callers:
 *     ??_E?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z @ 0x18042D620 (--_E-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___(
        __int64 a1)
{
  unsigned int result; // eax

  *(_QWORD *)a1 = CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_vftable_;
  result = Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((Microsoft::WRL::ComPtr<CPrivacyUIController> *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}

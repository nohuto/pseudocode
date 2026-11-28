/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x1801A30C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<CCrashDetector>::_Destroy(std::_Ref_count_obj<CCrashDetector> *this)
{
  CCrashDetector::~CCrashDetector((CCrashDetector *)&this->_Storage);
}

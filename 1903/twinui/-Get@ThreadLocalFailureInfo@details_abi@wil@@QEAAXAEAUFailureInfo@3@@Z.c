/*
 * XREFs of ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x18012AC58
 * Callers:
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x18012AFEC (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Get(
        wil::details_abi::ThreadLocalFailureInfo *this,
        wil::FailureInfo *info)
{
  memset_0((void *)info, 0, sizeof(wil::FailureInfo));
  info->failureId = this->sequenceId;
  info->hr = this->hr;
  info->pszFile = this->fileName;
  info->uLineNumber = this->lineNumber;
  info->type = this->failureType;
  info->pszModule = this->modulePath;
  info->returnAddress = this->returnAddress;
  info->callerReturnAddress = this->callerReturnAddress;
  info->pszMessage = this->message;
}

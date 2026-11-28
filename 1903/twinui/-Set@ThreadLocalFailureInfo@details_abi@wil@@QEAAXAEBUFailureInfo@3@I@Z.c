/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18001C5F4
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18001C554 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x18001C758 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x18001C7F4 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x18001C81C (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const wil::FailureInfo *info,
        unsigned int newSequenceId)
{
  const char **p_fileName; // r14
  const char **p_modulePath; // r15
  const wchar_t **p_message; // r12
  const wchar_t *pszMessage; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  SIZE_T v12; // rsi
  unsigned __int8 *stringBuffer; // rcx
  unsigned __int8 *v14; // rbx
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // rax
  HANDLE ProcessHeap; // rax
  void *v18; // rbp
  HANDLE v19; // rax
  __int64 v20; // rax

  this->sequenceId = newSequenceId;
  p_fileName = &this->fileName;
  p_modulePath = &this->modulePath;
  this->hr = info->hr;
  p_message = &this->message;
  this->fileName = 0LL;
  this->lineNumber = info->uLineNumber;
  this->failureType = info->type;
  this->modulePath = 0LL;
  this->returnAddress = info->returnAddress;
  this->callerReturnAddress = info->callerReturnAddress;
  this->message = 0LL;
  pszMessage = info->pszMessage;
  if ( pszMessage )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( pszMessage[v20] );
  }
  v9 = wil::details::ResultStringSize(info->pszFile);
  v12 = wil::details::ResultStringSize(*(const char **)(v10 + 120)) + v11 + v9;
  if ( !this->stringBuffer || this->stringBufferSize < v12 )
  {
    ProcessHeap = GetProcessHeap();
    v18 = HeapAlloc(ProcessHeap, 8u, v12);
    if ( v18 )
    {
      v19 = GetProcessHeap();
      HeapFree(v19, 0, this->stringBuffer);
      this->stringBuffer = v18;
      this->stringBufferSize = v12;
    }
  }
  stringBuffer = (unsigned __int8 *)this->stringBuffer;
  if ( stringBuffer )
  {
    v14 = &stringBuffer[this->stringBufferSize];
    v15 = wil::details::WriteResultString<char const *>(stringBuffer, v14, info->pszFile, p_fileName);
    v16 = wil::details::WriteResultString<char const *>(v15, v14, info->pszModule, p_modulePath);
    wil::details::WriteResultString<unsigned short const *>(v16, v14, info->pszMessage, p_message);
  }
}

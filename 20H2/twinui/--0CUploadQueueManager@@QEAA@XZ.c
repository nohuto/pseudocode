/*
 * XREFs of ??0CUploadQueueManager@@QEAA@XZ @ 0x1801A96C8
 * Callers:
 *     ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x18018548C (--$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801A0978 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ.c)
 */

CUploadQueueManager *__fastcall CUploadQueueManager::CUploadQueueManager(CUploadQueueManager *this)
{
  CUploadQueueManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)this = &CUploadQueueManager::`vftable';
  InitializeSRWLock((PSRWLOCK)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 15);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 20);
  *((_BYTE *)this + 168) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 24);
  *((_BYTE *)this + 200) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 28) = 3000000000LL;
  result = this;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 58) = 0;
  return result;
}

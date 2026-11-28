/*
 * XREFs of ??0CSettingsManager@@QEAA@XZ @ 0x1801CA754
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801A4354 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004E848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

CSettingsManager *__fastcall CSettingsManager::CSettingsManager(CSettingsManager *this)
{
  CSettingsManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)this);
  *(_QWORD *)this = &CSettingsManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 3);
  InitializeSRWLock((PSRWLOCK)this + 4);
  InitializeSRWLock((PSRWLOCK)this + 5);
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeSRWLock((PSRWLOCK)this + 7);
  InitializeSRWLock((PSRWLOCK)this + 8);
  InitializeSRWLock((PSRWLOCK)this + 9);
  Microsoft::WRL::WeakRef::WeakRef((CSettingsManager *)((char *)this + 80));
  *((_DWORD *)this + 27) = 0;
  result = this;
  *((_DWORD *)this + 22) = 16777472;
  *((_BYTE *)this + 92) = 1;
  *((_DWORD *)this + 24) = 2;
  *((_DWORD *)this + 25) = 16843008;
  *((_WORD *)this + 52) = 257;
  *((_BYTE *)this + 106) = 1;
  return result;
}

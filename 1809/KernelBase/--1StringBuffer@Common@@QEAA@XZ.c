/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x180043FB0
 * Callers:
 *     _lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator() @ 0x1800083CC (_lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_--operator().c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    Common::GlobalHeap::Free(v1);
}

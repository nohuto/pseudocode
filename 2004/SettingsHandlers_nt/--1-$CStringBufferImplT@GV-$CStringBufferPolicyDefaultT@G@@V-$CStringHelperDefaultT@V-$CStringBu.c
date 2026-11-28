/*
 * XREFs of ??1?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x180090E2C
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog_::_1_::dtor$1 @ 0x180245CCB (_SystemSettings--DataModel--CActivationStateSingleton--OpenModelDialog_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::~CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>(
        void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}

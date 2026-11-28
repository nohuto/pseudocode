/*
 * XREFs of ??_GIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D8370
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *__fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

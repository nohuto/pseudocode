/*
 * XREFs of ??_GIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180101810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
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

/*
 * XREFs of ?Free@CLimitedMalloc@@UEAAXPEAX@Z @ 0x18022B530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CLimitedMalloc::Free(CLimitedMalloc *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), a2);
}

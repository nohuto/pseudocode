/*
 * XREFs of ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ_0 @ 0x18023DEF0
 * Callers:
 *     sub_18023DCC1 @ 0x18023DCC1 (sub_18023DCC1.c)
 *     sub_18023E1D0 @ 0x18023E1D0 (sub_18023E1D0.c)
 *     sub_18023E290 @ 0x18023E290 (sub_18023E290.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(
        Concurrency::details::UMSFreeVirtualProcessorRoot *this,
        __int64 a2)
{
  void *v3; // rcx

  *(_QWORD *)this = off_1805B3E60;
  *((_QWORD *)this + 1) = off_1805B3A08;
  *((_QWORD *)this + 2) = off_1805B39E0;
  v3 = (void *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  sub_18023DD48(this, a2);
}

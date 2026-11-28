/*
 * XREFs of ??1UMSFreeVirtualProcessorRoot@details@Concurrency@@UEAA@XZ @ 0x1800404D8
 * Callers:
 *     sub_180040550 @ 0x180040550 (sub_180040550.c)
 * Callees:
 *     sub_1804ED2B0 @ 0x1804ED2B0 (sub_1804ED2B0.c)
 */

void __fastcall Concurrency::details::UMSFreeVirtualProcessorRoot::~UMSFreeVirtualProcessorRoot(
        Concurrency::details::UMSFreeVirtualProcessorRoot *this)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)this = off_18058B040;
  *((_QWORD *)this + 1) = off_18058AEE8;
  *((_QWORD *)this + 2) = off_18058AEC8;
  *((_QWORD *)this + 3) = off_18058AEA8;
  *((_QWORD *)this + 4) = off_18058AE88;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v2 && _InterlockedExchangeAdd(v2 + 300, 0xFFFFFFFF) == 1 )
    sub_1804ED2B0((LPVOID)v2);
  sub_18003FE70((__int64)this);
}

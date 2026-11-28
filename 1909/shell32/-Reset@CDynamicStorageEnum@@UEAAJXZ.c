/*
 * XREFs of ?Reset@CDynamicStorageEnum@@UEAAJXZ @ 0x1800CFD60
 * Callers:
 *     ?Reset@CDynamicStorageEnum@@W7EAAJXZ @ 0x18011EEF0 (-Reset@CDynamicStorageEnum@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Reset(CDynamicStorageEnum *this)
{
  *((_DWORD *)this + 5) = 0;
  return 0LL;
}

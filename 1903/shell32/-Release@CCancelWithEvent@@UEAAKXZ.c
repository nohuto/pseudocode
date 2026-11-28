/*
 * XREFs of ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1800D3D60
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800D3CC0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  unsigned __int32 v2; // edi
  void *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCancelWithEvent::`vftable';
    v4 = (void *)*((_QWORD *)this + 2);
    if ( v4 )
      CloseHandle(v4);
    operator delete(this, 0x18uLL);
  }
  return v2;
}

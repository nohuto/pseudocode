/*
 * XREFs of ?Release@CMultiComplete@@UEAAKXZ @ 0x180455990
 * Callers:
 *     ?Release@CMultiComplete@@W7EAAKXZ @ 0x1801227A0 (-Release@CMultiComplete@@W7EAAKXZ.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180454F2C (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180454D78 (--1CMultiComplete@@AEAA@XZ.c)
 */

__int64 __fastcall CMultiComplete::Release(CMultiComplete *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CMultiComplete::~CMultiComplete(this);
    operator delete(this);
  }
  return v2;
}

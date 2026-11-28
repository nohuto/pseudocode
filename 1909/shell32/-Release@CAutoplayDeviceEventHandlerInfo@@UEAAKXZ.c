/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x180317210
 * Callers:
 *     ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180313D60 (-CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::Release(CAutoplayDeviceEventHandlerInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
    operator delete(this);
  }
  return v1;
}

/*
 * XREFs of ?Release@CSearchStringComparer@@UEAAKXZ @ 0x1804DE830
 * Callers:
 *     ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804DE364 (-CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CSearchStringComparer::Release(CSearchStringComparer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}

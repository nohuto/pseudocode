/*
 * XREFs of ?SetFormatFlags@CDrawProgressBase@@UEAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1800D37C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawProgressBase::SetFormatFlags(CDrawProgressBase *this, enum PROPDESC_FORMAT_FLAGS a2)
{
  *((_DWORD *)this + 8) = a2;
  return 0LL;
}

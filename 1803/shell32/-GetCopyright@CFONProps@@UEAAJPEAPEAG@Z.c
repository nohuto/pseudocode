/*
 * XREFs of ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x180336D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::GetCopyright(CFONProps *this, unsigned __int16 **a2)
{
  return SHSysAllocString((const unsigned __int16 *)this + 72, a2);
}

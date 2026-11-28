/*
 * XREFs of ?GetTitle@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x1802F1240
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1802F1080 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 */

HRESULT __fastcall CTravelEntry::GetTitle(CTravelEntry *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  WCHAR psz[128]; // [rsp+20h] [rbp-118h] BYREF

  *a2 = 0LL;
  result = CTravelEntry::GetDisplayName((CTravelEntry *)((char *)this - 16), (char *)psz, 0x80u);
  if ( result >= 0 )
    return SHStrDupW(psz, a2);
  return result;
}

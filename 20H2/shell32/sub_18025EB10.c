/*
 * XREFs of sub_18025EB10 @ 0x18025EB10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025EB10(_DWORD *a1, __int64 a2, IPropertyBag *a3)
{
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadDWORD(a3, L"PlayMusicMode", &value) >= 0 )
    a1[9] = value;
  if ( PSPropertyBag_ReadDWORD(a3, L"Title", &value) >= 0 )
    a1[11] = value;
  if ( PSPropertyBag_ReadDWORD(a3, L"WalkFlags", &value) >= 0 )
    a1[10] = value;
  return 0LL;
}

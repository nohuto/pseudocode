/*
 * XREFs of CopyOffloadIsSameVolume @ 0x1800704E8
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x18006FD50 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIsSameVolume(WCHAR *a1, int a2, WCHAR *a3, int a4)
{
  _BOOL8 result; // rax
  UNICODE_STRING v5; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v6; // [rsp+30h] [rbp-18h] BYREF

  result = 0;
  if ( a2 == a4 )
  {
    v6.Buffer = a1;
    v6.Length = 2 * a2;
    v6.MaximumLength = 2 * a2;
    v5.Buffer = a3;
    v5.Length = 2 * a4;
    v5.MaximumLength = 2 * a4;
    if ( !RtlCompareUnicodeString(&v6, &v5, 1u) )
      return 1;
  }
  return result;
}

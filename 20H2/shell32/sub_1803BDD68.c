/*
 * XREFs of sub_1803BDD68 @ 0x1803BDD68
 * Callers:
 *     sub_1803BE284 @ 0x1803BE284 (sub_1803BE284.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803BDD68(__int64 a1, UINT a2, WCHAR *a3)
{
  int StringW; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  WCHAR v7; // dx
  __int64 result; // rax
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  StringW = LoadStringW(hInstance, a2, Buffer, 100);
  if ( StringW < 100 )
  {
    v5 = StringW;
    if ( StringW > 1LL )
    {
      v6 = 1LL;
      do
      {
        v7 = Buffer[v6];
        if ( v7 != Buffer[0] )
          *a3++ = v7;
        ++v6;
      }
      while ( v6 < v5 );
    }
  }
  result = 0LL;
  *a3 = 0;
  return result;
}

/*
 * XREFs of sub_1803A84F8 @ 0x1803A84F8
 * Callers:
 *     sub_1803A5650 @ 0x1803A5650 (sub_1803A5650.c)
 *     sub_1803A84C0 @ 0x1803A84C0 (sub_1803A84C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A84F8(HSTRING *a1, unsigned int a2)
{
  HSTRING *v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        WindowsDeleteString(*v3);
        *v3++ = 0LL;
        --v4;
      }
      while ( v4 );
    }
    return o_free(a1);
  }
  return result;
}

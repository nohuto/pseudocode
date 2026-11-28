/*
 * XREFs of sub_1803A49AC @ 0x1803A49AC
 * Callers:
 *     sub_1803A49F0 @ 0x1803A49F0 (sub_1803A49F0.c)
 *     sub_1803A4AC8 @ 0x1803A4AC8 (sub_1803A4AC8.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803A49AC(HSTRING *a1, unsigned int a2)
{
  __int64 v3; // rdi
  HRESULT result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = WindowsDeleteString(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}

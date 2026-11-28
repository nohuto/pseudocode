/*
 * XREFs of SHELL32_761 @ 0x180281460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048220 @ 0x180048220 (sub_180048220.c)
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_18027EAB8 @ 0x18027EAB8 (sub_18027EAB8.c)
 */

__int64 __fastcall SHELL32_761(__int64 a1)
{
  __int64 result; // rax
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  result = sub_180049970(0, &lpMem);
  if ( (int)result >= 0 )
  {
    sub_18027EAB8((HWND *)lpMem, a1);
    return sub_180048220((volatile signed __int32 *)lpMem);
  }
  return result;
}

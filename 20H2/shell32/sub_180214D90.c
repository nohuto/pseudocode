/*
 * XREFs of sub_180214D90 @ 0x180214D90
 * Callers:
 *     sub_18020FBB4 @ 0x18020FBB4 (sub_18020FBB4.c)
 *     sub_18021463C @ 0x18021463C (sub_18021463C.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180214D90(__int64 a1, int a2)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 108) = a2;
  if ( ResetEvent(*(HANDLE *)(a1 + 80)) && SetEvent(*(HANDLE *)(a1 + 72)) )
  {
    if ( WaitForSingleObject(*(HANDLE *)(a1 + 80), 0xFFFFFFFF) )
    {
      return -2147467259;
    }
    else
    {
      ResetEvent(*(HANDLE *)(a1 + 80));
      return *(_DWORD *)(a1 + 104);
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

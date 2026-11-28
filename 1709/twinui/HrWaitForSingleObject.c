/*
 * XREFs of HrWaitForSingleObject @ 0x1804BAEE8
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1804BAC14 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WaitForSingleObject_0 @ 0x1800EEED0 (WaitForSingleObject_0.c)
 */

__int64 __fastcall HrWaitForSingleObject(void *hHandle, unsigned int a2)
{
  unsigned int v2; // ebx
  DWORD v3; // eax

  v2 = -2147467259;
  v3 = WaitForSingleObject_0(hHandle, 0x7530u);
  if ( v3 )
  {
    if ( v3 == 258 )
    {
      return (unsigned int)-2147023436;
    }
    else if ( v3 == -1 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return 0;
  }
  return v2;
}

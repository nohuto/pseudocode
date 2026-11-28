/*
 * XREFs of HrWaitForSingleObject @ 0x1803F95E0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1803F930C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     WaitForSingleObject_0 @ 0x1800581FC (WaitForSingleObject_0.c)
 */

__int64 __fastcall HrWaitForSingleObject(void *a1)
{
  unsigned int v1; // ebx
  DWORD v2; // eax

  v1 = -2147467259;
  v2 = WaitForSingleObject_0(a1, 0x7530u);
  if ( v2 )
  {
    if ( v2 == 258 )
    {
      return (unsigned int)-2147023436;
    }
    else if ( v2 == -1 )
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return 0;
  }
  return v1;
}

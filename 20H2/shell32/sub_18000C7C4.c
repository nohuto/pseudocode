/*
 * XREFs of sub_18000C7C4 @ 0x18000C7C4
 * Callers:
 *     sub_18000C740 @ 0x18000C740 (sub_18000C740.c)
 *     sub_1802D0540 @ 0x1802D0540 (sub_1802D0540.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000C7C4(__int64 a1)
{
  unsigned int v1; // ebx
  HLOCAL v3; // rax
  SIZE_T uBytes; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    if ( (unsigned int)GdipGetImageEncodersSize(a1 + 8, &uBytes) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v3 = LocalAlloc(0x40u, (unsigned int)uBytes);
      *(_QWORD *)(a1 + 16) = v3;
      if ( v3 )
      {
        if ( (unsigned int)GdipGetImageEncoders(*(unsigned int *)(a1 + 8), (unsigned int)uBytes, v3) )
        {
          v1 = -2147467259;
          LocalFree(*(HLOCAL *)(a1 + 16));
          *(_QWORD *)(a1 + 16) = 0LL;
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v1;
}

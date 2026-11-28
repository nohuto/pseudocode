/*
 * XREFs of sub_1805564D0 @ 0x1805564D0
 * Callers:
 *     sub_1805565A0 @ 0x1805565A0 (sub_1805565A0.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805564D0(__int64 a1, UINT32 *a2, BYTE **a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  BYTE *v7; // rdi
  LONG CurrentPackageInfo; // eax
  UINT32 bufferLength; // [rsp+60h] [rbp+30h] BYREF
  UINT32 count; // [rsp+68h] [rbp+38h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v6 = sub_1800A6F0C(v5, 1, bufferLength, (void **)&buffer);
    if ( v6 >= 0 )
    {
      v7 = buffer;
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v6 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v6 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v6 >= 0 )
      {
        buffer = 0LL;
        *a3 = v7;
        *a2 = count;
      }
    }
    sub_18011D8E0((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}

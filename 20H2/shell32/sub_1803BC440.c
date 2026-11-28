/*
 * XREFs of sub_1803BC440 @ 0x1803BC440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803BDDF8 @ 0x1803BDDF8 (sub_1803BDDF8.c)
 */

__int64 __fastcall sub_1803BC440(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  unsigned int v8; // ebx
  unsigned int v9; // eax
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF

  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  if ( a2 == 213 )
  {
    if ( *(_DWORD *)(a6 + 16) == 1 )
    {
      varIn = *(VARIANT *)*(_QWORD *)a6;
      v9 = VariantToBooleanWithDefault(&varIn, 0);
      v8 = sub_1803BDDF8(*(_QWORD *)(a1 + 24), v9);
      VariantClear(&varIn);
    }
    else
    {
      return (unsigned int)-2147352562;
    }
  }
  else
  {
    return (unsigned int)-2147352573;
  }
  return v8;
}

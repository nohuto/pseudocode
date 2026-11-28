/*
 * XREFs of sub_1803BC500 @ 0x1803BC500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803BDDF8 @ 0x1803BDDF8 (sub_1803BDDF8.c)
 */

__int64 __fastcall sub_1803BC500(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // eax
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF

  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  v8 = a2 - 205;
  if ( !v8 )
    return (unsigned int)sub_1800F06D0(a1 - 224);
  v9 = v8 - 8;
  if ( v9 )
  {
    if ( v9 != 2 )
      return (unsigned int)-2147352573;
    return (unsigned int)sub_1800F06D0(a1 - 224);
  }
  if ( *(_DWORD *)(a6 + 16) == 1 )
  {
    varIn = *(VARIANT *)*(_QWORD *)a6;
    v11 = VariantToBooleanWithDefault(&varIn, 0);
    v10 = sub_1803BDDF8(*(_QWORD *)(a1 - 8), v11);
    VariantClear(&varIn);
  }
  else
  {
    return (unsigned int)-2147352562;
  }
  return v10;
}

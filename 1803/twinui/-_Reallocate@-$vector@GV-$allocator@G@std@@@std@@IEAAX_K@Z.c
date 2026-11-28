/*
 * XREFs of ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1803D7268
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1803D6F74 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180018240 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 */

char *__fastcall std::vector<unsigned short>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rdi
  char *result; // rax
  char *v8; // [rsp+40h] [rbp+8h]

  v4 = (char *)std::_Allocate<unsigned short>(a2);
  v5 = v4;
  v8 = v4;
  try
  {
    memmove(v4, *(const void **)a1, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1));
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v5[2 * a2];
  result = &v5[2 * v6];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v5;
  return result;
}

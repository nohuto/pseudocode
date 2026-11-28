/*
 * XREFs of sub_18048EDEC @ 0x18048EDEC
 * Callers:
 *     sub_18048EEB0 @ 0x18048EEB0 (sub_18048EEB0.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

__int64 (__fastcall **__fastcall sub_18048EDEC(_QWORD *a1))(LPVOID lpMem)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 (__fastcall **result)(LPVOID); // rax
  void *v5; // rcx

  *a1 = &off_1805A4360;
  v2 = 0;
  v3 = a1 + 4;
  do
  {
    if ( *v3 )
      sub_180006ADC((void **)&a1[(int)v2 + 4]);
    ++v2;
    ++v3;
  }
  while ( v2 < 0xC );
  `eh vector destructor iterator'((char *)a1 + 32, 8LL, 12LL, (void (*)(void *))FreeIconList);
  result = &off_1805A4370;
  *a1 = &off_1805A4370;
  v5 = (void *)a1[2];
  if ( v5 )
  {
    sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804157F0, 0LL);
    a1[2] = 0LL;
    result = (__int64 (__fastcall **)(LPVOID))sub_1800B0EB0(0LL);
    a1[2] = 0LL;
  }
  return result;
}

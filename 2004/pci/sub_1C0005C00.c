/*
 * XREFs of sub_1C0005C00 @ 0x1C0005C00
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C0015E2C @ 0x1C0015E2C (sub_1C0015E2C.c)
 *     sub_1C00160C8 @ 0x1C00160C8 (sub_1C00160C8.c)
 *     sub_1C00181A8 @ 0x1C00181A8 (sub_1C00181A8.c)
 *     sub_1C0018298 @ 0x1C0018298 (sub_1C0018298.c)
 *     sub_1C0018354 @ 0x1C0018354 (sub_1C0018354.c)
 *     CompletionFunction @ 0x1C0018DF0 (CompletionFunction.c)
 *     sub_1C001965C @ 0x1C001965C (sub_1C001965C.c)
 *     sub_1C001AF90 @ 0x1C001AF90 (sub_1C001AF90.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 *     sub_1C0023310 @ 0x1C0023310 (sub_1C0023310.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C005E480 @ 0x1C005E480 (sub_1C005E480.c)
 *     sub_1C0068F90 @ 0x1C0068F90 (sub_1C0068F90.c)
 *     sub_1C0069150 @ 0x1C0069150 (sub_1C0069150.c)
 * Callees:
 *     sub_1C0005CB8 @ 0x1C0005CB8 (sub_1C0005CB8.c)
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 */

__int64 __fastcall sub_1C0005C00(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
    sub_1C0005CB8(*((_QWORD *)a1 + 109), 5, 5, 21, (__int64)&unk_1C0029AE0, a2);
  result = *((_QWORD *)a1 + 18);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 106);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 106), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 106), qword_1C0034418);
      }
    }
    else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 4;
      return sub_1C0005E5C(*((_QWORD *)a1 + 109), a2, 5, 22, (__int64)&unk_1C0029AE0);
    }
  }
  return result;
}

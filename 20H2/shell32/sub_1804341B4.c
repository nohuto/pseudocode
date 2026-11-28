/*
 * XREFs of sub_1804341B4 @ 0x1804341B4
 * Callers:
 *     sub_18020069C @ 0x18020069C (sub_18020069C.c)
 * Callees:
 *     sub_180012ADC @ 0x180012ADC (sub_180012ADC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180435480 @ 0x180435480 (sub_180435480.c)
 *     sub_1804375A8 @ 0x1804375A8 (sub_1804375A8.c)
 */

__int64 __fastcall sub_1804341B4(_QWORD *a1)
{
  __int64 result; // rax
  char *v3; // rdi
  __int64 v4; // r9
  char *i; // rdx

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, 0LL);
  if ( !(_DWORD)result || *((_DWORD *)a1 + 6) == 1 )
  {
    result = *((unsigned int *)a1 + 6);
    if ( (unsigned int)result < 0x64 )
    {
      result = (__int64)GlobalAlloc(0x40u, 8LL * (unsigned int)(result + 1));
      v3 = (char *)result;
      if ( result )
      {
        if ( !(unsigned int)sub_180435480(a1, result) )
          return (__int64)GlobalFree(v3);
        v4 = 0LL;
        for ( i = v3 + 8; (unsigned int)v4 < *((_DWORD *)a1 + 6); v4 = (unsigned int)(v4 + 1) )
        {
          *(_DWORD *)&i[8 * v4] -= *(_DWORD *)a1[5];
          *(_DWORD *)&i[8 * v4 + 4] -= *(_DWORD *)(a1[5] + 4LL);
        }
        sub_1804375A8(a1, i);
        result = sub_180012ADC((__int64 *)a1[4], word_1806D54C0, (__int64)v3);
        if ( (int)result < 0 )
          return (__int64)GlobalFree(v3);
      }
    }
  }
  return result;
}

/*
 * XREFs of EfsGenerateIV @ 0x1C005B5A8
 * Callers:
 *     EfsRead @ 0x1C005B6C0 (EfsRead.c)
 *     EfsUpdateIV @ 0x1C005BB40 (EfsUpdateIV.c)
 *     EfsWrite @ 0x1C005BBA0 (EfsWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsGenerateIV(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(LARGE_INTEGER *, _QWORD *, __int64 *, _QWORD *, __int64, int); // rax
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 4) == 26126 || *(_DWORD *)(a1 + 4) == 26128 )
  {
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      v4 = *(__int64 (__fastcall **)(LARGE_INTEGER *, _QWORD *, __int64 *, _QWORD *, __int64, int))(a1 + 16);
      v5[0] = 0LL;
      v5[1] = 0LL;
      v6[1] = 0LL;
      v6[0] = a2;
      return v4(&Timeout, v6, a3, v5, a1, 16);
    }
    else
    {
      *a3 = a2 + *(_QWORD *)(a1 + 56);
      a3[1] = a2 + *(_QWORD *)(a1 + 64);
    }
  }
  else
  {
    result = 0x20000000LL;
    if ( *(_DWORD *)(a1 + 4) == 536897040 || *(_DWORD *)(a1 + 4) == 1073767952 )
    {
      result = *(_QWORD *)(a1 + 56) + a2 / 512;
      *a3 = result;
    }
    else
    {
      *a3 = a2 + *(_QWORD *)(a1 + 56);
    }
    a3[1] = 0LL;
  }
  return result;
}

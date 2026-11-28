/*
 * XREFs of EfsGenerateIV @ 0x1C006046C
 * Callers:
 *     EfsRead @ 0x1C0060580 (EfsRead.c)
 *     EfsUpdateIV @ 0x1C0060A00 (EfsUpdateIV.c)
 *     EfsWrite @ 0x1C0060A60 (EfsWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EfsGenerateIV(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v4)(LARGE_INTEGER *, _QWORD *, __int64 *, __int128 *, __int64, int); // rax
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v6; // [rsp+50h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 4) == 26126 || *(_DWORD *)(a1 + 4) == 26128 )
  {
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      v4 = *(__int64 (__fastcall **)(LARGE_INTEGER *, _QWORD *, __int64 *, __int128 *, __int64, int))(a1 + 16);
      v5[1] = 0LL;
      v5[0] = a2;
      v6 = 0LL;
      return v4(&Timeout, v5, a3, &v6, a1, 16);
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

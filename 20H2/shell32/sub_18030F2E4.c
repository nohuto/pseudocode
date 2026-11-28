/*
 * XREFs of sub_18030F2E4 @ 0x18030F2E4
 * Callers:
 *     sub_180302FF0 @ 0x180302FF0 (sub_180302FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030F2E4(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[4]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i);
    if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 208LL))(v4, v7) >= 0 )
    {
      if ( v7[0] )
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i);
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v8) >= 0 && v8 != 2 )
          ++v1;
      }
    }
  }
  return v1;
}

/*
 * XREFs of sub_180088E94 @ 0x180088E94
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_180088E30 @ 0x180088E30 (sub_180088E30.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     sub_1801F6988 @ 0x1801F6988 (sub_1801F6988.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_1802005A0 @ 0x1802005A0 (sub_1802005A0.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180088E94(__int64 a1)
{
  __int64 v2; // rcx
  BOOL v3; // eax
  __int64 v5; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !*(_DWORD *)(a1 + 1252) || !*(_DWORD *)(a1 + 1256) )
  {
    v2 = *(_QWORD *)(a1 + 1232);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, _BYTE *, int *, _BYTE *))(*(_QWORD *)v2 + 32LL))(
             v2,
             1LL,
             1LL,
             v8,
             &v6,
             v7) >= 0 )
      {
        v3 = v6 != 1;
        *(_DWORD *)(a1 + 1252) = v3;
        if ( v3 )
        {
          v5 = *(_QWORD *)(a1 + 1216);
          if ( v5 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
            {
              *(_DWORD *)(a1 + 1256) = 1;
              sub_18005FA84((IUnknown *)a1, (__int64)L"CountDone", 0, 0);
            }
          }
        }
      }
    }
  }
  return *(unsigned int *)(a1 + 1252);
}

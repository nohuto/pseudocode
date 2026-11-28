/*
 * XREFs of sub_18038EB20 @ 0x18038EB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18038EBE0 @ 0x18038EBE0 (sub_18038EBE0.c)
 */

__int64 __fastcall sub_18038EB20(__int64 a1)
{
  int *v1; // rax
  int v2; // edi
  int v4; // ecx
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h]

  v1 = *(int **)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    *(_DWORD *)(a1 + 44) = 0;
    if ( *v1 > 0 )
    {
      v4 = 0;
      do
      {
        if ( (unsigned int)sub_1800BB730((__int64)v1, v4, v6) )
        {
          if ( v7 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
            if ( v2 < 0 )
            {
              sub_18038EBE0(v6, 0LL);
              sub_1800AA5A0(*(int **)(a1 + 48), *(_DWORD *)(a1 + 44));
              --*(_DWORD *)(a1 + 44);
            }
          }
        }
        v4 = *(_DWORD *)(a1 + 44) + 1;
        *(_DWORD *)(a1 + 44) = v4;
        v1 = *(int **)(a1 + 48);
      }
      while ( v4 < *v1 );
    }
  }
  *(_DWORD *)(a1 + 44) = 0;
  return (unsigned int)v2;
}

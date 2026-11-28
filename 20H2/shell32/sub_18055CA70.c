/*
 * XREFs of sub_18055CA70 @ 0x18055CA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

__int64 __fastcall sub_18055CA70(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  int v7; // edi

  if ( *(_BYTE *)(a1 + 85) )
  {
    v7 = -2147418113;
    sub_180524954();
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a1 + 86) = a6;
    *(_BYTE *)(a1 + 84) = a5;
    *(_QWORD *)(a1 + 88) = a2;
    *(_DWORD *)(a1 + 60) = a4;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 16) + 80LL))(a1 - 16, a3, a1 + 56);
    if ( v7 >= 0 )
      *(_BYTE *)(a1 + 85) = 1;
  }
  return (unsigned int)v7;
}

/*
 * XREFs of sub_180485F18 @ 0x180485F18
 * Callers:
 *     sub_180485DDC @ 0x180485DDC (sub_180485DDC.c)
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180485F18(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  int v9; // edi
  unsigned int v10; // esi
  __int64 (__fastcall *v11)(__int64, int *); // rdi
  __int64 v12; // rax
  int nNumber[2]; // [rsp+30h] [rbp-20h] BYREF
  int nNumerator; // [rsp+38h] [rbp-18h] BYREF
  int nDenominator; // [rsp+3Ch] [rbp-14h] BYREF

  v6 = a4;
  *(_QWORD *)nNumber = a4;
  *a6 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 24LL))(a2, &nDenominator, &nNumerator);
  if ( v9 >= 0 )
  {
    v10 = nNumber[1];
    if ( a5 )
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(v6, nDenominator, nNumerator) <= 1 )
          v6 = 1;
        else
          v6 = MulDiv(v6, nDenominator, nNumerator);
      }
      else if ( MulDiv(nNumber[1], nNumerator, nDenominator) <= 1 )
      {
        v10 = 1;
      }
      else
      {
        v10 = MulDiv(nNumber[1], nNumerator, nDenominator);
      }
    }
    *(_QWORD *)nNumber = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 88LL);
    sub_18001D3AC((__int64 *)nNumber);
    v9 = v11(a1, nNumber);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, int))(**(_QWORD **)nNumber + 64LL))(
             *(_QWORD *)nNumber,
             a2,
             v6,
             v10,
             3);
      if ( v9 >= 0 )
      {
        v12 = *(_QWORD *)nNumber;
        *(_QWORD *)nNumber = 0LL;
        *a6 = v12;
      }
    }
    sub_18001D3AC((__int64 *)nNumber);
  }
  return (unsigned int)v9;
}

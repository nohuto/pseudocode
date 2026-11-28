/*
 * XREFs of sub_1800AE664 @ 0x1800AE664
 * Callers:
 *     sub_1800AE5D0 @ 0x1800AE5D0 (sub_1800AE5D0.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 * Callees:
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 *     sub_180085020 @ 0x180085020 (sub_180085020.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AE4DC @ 0x1800AE4DC (sub_1800AE4DC.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CF6AC @ 0x1803CF6AC (sub_1803CF6AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AE664(__int64 a1)
{
  volatile signed __int32 *v2; // rbp
  LPVOID *v3; // r14
  LPVOID *v4; // rbx
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  int v8; // edi
  int i; // edi
  __int64 v11; // rdi
  LPVOID *v12[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *(_DWORD *)(a1 + 72) = 1;
  v2 = *(volatile signed __int32 **)(a1 + 80);
  _InterlockedIncrement(v2 + 4);
  v3 = *(LPVOID **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  v12[0] = v3;
  v4 = *(LPVOID **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  v12[1] = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    v11 = sub_1800A7B40((int *)v4, v7);
    v5 = sub_1803CF6AC(v2, v11);
    sub_1800A6310((__int64)v4, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *(_DWORD *)v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( (unsigned int)sub_1800BB730(v3, (unsigned int)i, v13) )
      v5 = sub_1800AE4DC((__int64)v2, v13);
    else
      v5 = -2147467259;
    sub_1800AA5A0((int *)v3, i);
  }
  sub_180085020(v2);
  sub_180084FDC(v12);
  if ( v4 )
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
  return (unsigned int)v5;
}

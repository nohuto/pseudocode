/*
 * XREFs of sub_1800B61A4 @ 0x1800B61A4
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 *     sub_1800B60E0 @ 0x1800B60E0 (sub_1800B60E0.c)
 * Callees:
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     sub_1800B6388 @ 0x1800B6388 (sub_1800B6388.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800B61A4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // r8
  unsigned int v8; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(a1 + 1000) & 0x20) == 0 )
  {
    sub_18006AA68(a1, 0);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v2, &unk_1806229A0, v3, 1LL, v9);
    v4 = 0;
    v6 = sub_1800B6388(a1);
    if ( v6 )
    {
      do
      {
        v8 = sub_1800B62F8(a1, v4);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 880) + 576LL))(
          *(_QWORD *)(a1 + 880),
          v8,
          4294967294LL);
        ++v4;
      }
      while ( v4 < v6 );
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v5, &unk_180621170, v7, 1LL, v9);
    sub_18006AA68(a1, 1);
  }
}

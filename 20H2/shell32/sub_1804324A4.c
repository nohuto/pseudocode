/*
 * XREFs of sub_1804324A4 @ 0x1804324A4
 * Callers:
 *     sub_1800B655C @ 0x1800B655C (sub_1800B655C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804324A4(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v7[2]; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+34h] [rbp-2Ch]
  int v10; // [rsp+3Ch] [rbp-24h]
  __m128i si128; // [rsp+40h] [rbp-20h]

  v9 = 0LL;
  v2 = *(_DWORD *)(a1 + 1000) & 0x2000000;
  v7[0] = 40;
  v7[1] = 7;
  si128 = _mm_load_si128((const __m128i *)&xmmword_180654F20);
  v10 = v2 != 0 ? 20 : 2;
  if ( v2 )
  {
    v8 = 4;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1032);
    if ( v3 )
    {
      v8 = 17;
      LODWORD(v9) = v3;
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 1016);
      v8 = 24;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 176LL))(v4, &v6);
      LODWORD(v9) = 20 * v6;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 880) + 912LL))(*(_QWORD *)(a1 + 880), v7);
}

/*
 * XREFs of sub_1C001E330 @ 0x1C001E330
 * Callers:
 *     sub_1C000A13C @ 0x1C000A13C (sub_1C000A13C.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C001EFB0 @ 0x1C001EFB0 (sub_1C001EFB0.c)
 */

_UNKNOWN **__fastcall sub_1C001E330(__int64 a1)
{
  unsigned int v1; // edx
  _UNKNOWN **result; // rax
  unsigned int v4; // edx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r8
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 60);
  result = 0LL;
  v12 = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( (v1 & 1) != 0 )
  {
    v4 = (v1 & 0xF00 | 0x10) >> 4;
    *(_DWORD *)(a1 + 24) = v4;
    v5 = *(_QWORD *)a1;
    DWORD2(v10) = v4;
    result = sub_1C000A2E0(v5, (unsigned __int8 *)&v10 + 8, (unsigned int)*(unsigned __int8 *)(v5 + 61) + 8, 4u);
    v1 = *(_DWORD *)(a1 + 60);
  }
  if ( (v1 & 2) != 0 )
  {
    v6 = sub_1C001EFB0(2LL, HIWORD(v1) & 0xF, 0LL);
    LODWORD(v11) = ((*(_DWORD *)(a1 + 60) & 0xF0000 | 0x1000u) >> 12) | -v6 & (v6
                                                                             + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL)
                                                                                         + 704LL)
                                                                             - 1) & 0xFFF00001;
    *(_DWORD *)(a1 + 32) = v11;
    result = sub_1C000A2E0(
               *(_QWORD *)a1,
               (unsigned __int8 *)&v11,
               (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 16,
               4u);
    v1 = *(_DWORD *)(a1 + 60);
  }
  if ( (v1 & 4) != 0 )
  {
    v7 = sub_1C001EFB0(3LL, HIBYTE(v1) & 0xF, 0LL);
    v8 = (*(_DWORD *)(a1 + 60) & 0xF000000 | 0x100000u) >> 20;
    v9 = ~(v7 - 1) & (v7 + *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1LL);
    LODWORD(v7) = ~(v7 - 1) & (v7 + *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 712LL) - 1);
    v9 >>= 32;
    *(_DWORD *)(a1 + 40) = v9;
    DWORD2(v11) = v9;
    DWORD1(v11) = v7 & 0xF0000000 | v8;
    sub_1C000A2E0(*(_QWORD *)a1, (unsigned __int8 *)&v11 + 8, *(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 24, 4u);
    *(_DWORD *)(a1 + 36) = DWORD1(v11);
    return sub_1C000A2E0(
             *(_QWORD *)a1,
             (unsigned __int8 *)&v11 + 4,
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)a1 + 61LL) + 20,
             4u);
  }
  return result;
}

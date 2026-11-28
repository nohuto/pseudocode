/*
 * XREFs of sub_1400381BC @ 0x1400381BC
 * Callers:
 *     sub_1400387E0 @ 0x1400387E0 (sub_1400387E0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140037594 @ 0x140037594 (sub_140037594.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_1400381BC(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v5; // [rsp+60h] [rbp-38h]
  int v6; // [rsp+68h] [rbp-30h]
  int v7; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  result = sub_140037594(a1);
  if ( *(_DWORD *)result > 5u
    && (*(_QWORD *)(result + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(result + 24) & 0x200000000000LL) == *(_QWORD *)(result + 24) )
  {
    v7 = 0;
    v10 = 0;
    v6 = 4;
    v8 = &v3;
    v5 = a1;
    v9 = 8;
    return sub_140052FA0(result, &unk_1400909DF, 0LL, 0LL, 4, v4, 0x1000000);
  }
  return result;
}

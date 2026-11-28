/*
 * XREFs of sub_140037948 @ 0x140037948
 * Callers:
 *     sub_1400289D8 @ 0x1400289D8 (sub_1400289D8.c)
 *     sub_140064FC0 @ 0x140064FC0 (sub_140064FC0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140037594 @ 0x140037594 (sub_140037594.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 */

__int64 __fastcall sub_140037948(char *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  char v6; // al
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  __int64 v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  result = sub_140037594((__int64)a1);
  v5 = result;
  if ( *(_DWORD *)result > 5u )
  {
    result = 0x800000000000LL;
    if ( (*(_QWORD *)(v5 + 16) & 0x800000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x800000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a1;
      v11 = 0;
      v14 = 0;
      LOBYTE(v7) = v6;
      v9 = &v7;
      v10 = 1;
      v12 = a2;
      v13 = 4;
      return sub_140052FA0(v5, &unk_140090473, 0LL, 0LL, 4, v8, v7);
    }
  }
  return result;
}

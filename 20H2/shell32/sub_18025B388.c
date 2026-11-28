/*
 * XREFs of sub_18025B388 @ 0x18025B388
 * Callers:
 *     sub_18025F100 @ 0x18025F100 (sub_18025F100.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801E2E4C @ 0x1801E2E4C (sub_1801E2E4C.c)
 */

char __fastcall sub_18025B388(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_1800C8F3C(a1, (void (*)(void))sub_1800C7CE0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_1800483F8((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      v11 = *a2;
      v10 = 0x1000000LL;
      LOBYTE(v4) = sub_1801E2E4C(
                     v6,
                     (unsigned __int8 *)dword_180616048,
                     (const GUID *)(v8 + 8),
                     v7,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}

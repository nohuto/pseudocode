/*
 * XREFs of sub_180129D40 @ 0x180129D40
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 * Callees:
 *     sub_180001788 @ 0x180001788 (sub_180001788.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_18012BB60 @ 0x18012BB60 (sub_18012BB60.c)
 */

char __fastcall sub_180129D40(_BYTE *a1, _BYTE *a2, __int64 *a3)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = sub_18012BB60(a1, sub_1801299E0);
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v7, 0x800000000000LL);
    if ( (_BYTE)v6 )
    {
      v14 = *a3;
      LOBYTE(v15) = *a2;
      LOBYTE(v12) = *a1;
      v13 = 0x1000000LL;
      LOBYTE(v6) = sub_180001788(
                     v8,
                     (int)&dword_18061C1E2,
                     v9,
                     v10,
                     (__int64)&v12,
                     (__int64)&v15,
                     (const WCHAR **)&v14,
                     (__int64)&v13);
    }
  }
  return v6;
}

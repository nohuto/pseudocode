/*
 * XREFs of sub_180526728 @ 0x180526728
 * Callers:
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_180526308 @ 0x180526308 (sub_180526308.c)
 */

char __fastcall sub_180526728(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v14; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v17) = a2;
  v8 = sub_1800C8F3C(a1, (void (*)(void))sub_1800C7CE0);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u )
  {
    LOBYTE(v8) = sub_1800483F8((__int64)v9, 0x800000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *(_QWORD *)(a1 + 48);
      v16 = a5;
      v14 = a4;
      v15 = a3;
      LODWORD(v17) = 2;
      LOBYTE(v8) = sub_180526308(
                     v10,
                     (unsigned __int8 *)dword_18061E2F2,
                     (const GUID *)(v12 + 8),
                     v11,
                     (__int64)&v17,
                     (const WCHAR **)&v15,
                     (const WCHAR **)&v14,
                     (const WCHAR **)&v16);
    }
  }
  return (char)v8;
}

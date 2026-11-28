/*
 * XREFs of sub_1800D50C0 @ 0x1800D50C0
 * Callers:
 *     sub_1800D4F14 @ 0x1800D4F14 (sub_1800D4F14.c)
 * Callees:
 *     sub_180010CE0 @ 0x180010CE0 (sub_180010CE0.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1800D52AC @ 0x1800D52AC (sub_1800D52AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800D50C0(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v5 = sub_1801119B0(48LL, &unk_1806D9678);
  if ( v5 )
  {
    v6 = sub_1800D52AC(v5);
    v10 = 0LL;
    sub_180010CE0(&v10, v6);
    v7 = v10;
    v8 = *a2;
    *(_DWORD *)(v10 + 24) = 1;
    if ( *(_QWORD *)(v7 + 16) != v8 )
    {
      v11 = v8;
      sub_180021C14(&v11);
      v11 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = v8;
      sub_18001DEC0(&v11);
    }
    sub_180021C14(&v10);
    *a1 = v7;
    sub_18001DEC0(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}

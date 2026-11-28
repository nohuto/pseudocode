/*
 * XREFs of sub_1805010A0 @ 0x1805010A0
 * Callers:
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500B20 @ 0x180500B20 (sub_180500B20.c)
 */

__int64 __fastcall sub_1805010A0(__int64 a1, IUnknown *a2, int a3, __int64 *a4)
{
  _QWORD *v8; // rax
  __int64 v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = sub_1801119B0(0x268uLL);
  v9 = (__int64)v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 1;
    *v8 = &off_1805CEA38;
    v8[6] = 0LL;
    *((_DWORD *)v8 + 14) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    *(_DWORD *)(v9 + 60) = a3;
    v10 = sub_180500B20(v9, a1, a2, 34698, 34699);
    if ( v10 >= 0 )
    {
      *a4 = v9;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 40));
    }
    sub_1805003DC(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

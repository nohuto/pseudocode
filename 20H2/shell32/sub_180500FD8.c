/*
 * XREFs of sub_180500FD8 @ 0x180500FD8
 * Callers:
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500B20 @ 0x180500B20 (sub_180500B20.c)
 */

__int64 __fastcall sub_180500FD8(__int64 a1, IUnknown *a2, int a3, __int64 a4, __int64 a5, __int64 *a6)
{
  _QWORD *v9; // rax
  __int64 v10; // rbx
  HRESULT v11; // edi

  *a6 = 0LL;
  v9 = sub_1801119B0(0x38uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    v9[4] = 0LL;
    *((_DWORD *)v9 + 10) = 1;
    *v9 = &off_1805CEA68;
    *((_DWORD *)v9 + 12) = a3;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_180500B20(v10, a1, a2, 34696, 34700);
    if ( v11 >= 0 )
    {
      *a6 = v10;
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 40));
    }
    sub_1805003DC(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

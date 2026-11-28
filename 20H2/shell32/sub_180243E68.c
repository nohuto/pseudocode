/*
 * XREFs of sub_180243E68 @ 0x180243E68
 * Callers:
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802403D0 @ 0x1802403D0 (sub_1802403D0.c)
 *     sub_180242370 @ 0x180242370 (sub_180242370.c)
 */

__int64 __fastcall sub_180243E68(__int64 a1, __int64 a2, __int64 a3, __int64 a4, IUnknown *punk, IID *riid, void **ppv)
{
  HRESULT v8; // edi
  _QWORD *v9; // rax
  void *v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = sub_1801119B0(0x60uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *v9 = off_1805B3D28;
    v9[1] = off_1805B3D08;
    *((_DWORD *)v9 + 4) = 1;
    *((_OWORD *)v9 + 3) = 0LL;
    *((_OWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 20) = 0;
    v9[11] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_1802403D0((__int64)v10 + 8, dword_180601BE0, (__int64)&xmmword_1806029C0, 0LL, 0LL, a4, punk);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805AC9C0, riid, ppv);
    sub_180242370((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}

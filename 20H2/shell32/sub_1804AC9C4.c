/*
 * XREFs of sub_1804AC9C4 @ 0x1804AC9C4
 * Callers:
 *     sub_1804A0C48 @ 0x1804A0C48 (sub_1804A0C48.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 *     sub_1804AD0E0 @ 0x1804AD0E0 (sub_1804AD0E0.c)
 */

__int64 __fastcall sub_1804AC9C4(__int64 a1, __int64 a2, __int128 *a3, int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v11; // esi
  char *v12; // rdi
  _QWORD *v13; // rax
  _DWORD *v14; // rbx
  __int128 v15; // xmm0

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)sub_180040F50(0x38uLL);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *(_QWORD *)v12 = &off_1805CCCF8;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_180040F50(0x68uLL);
    v14 = v13;
    if ( v13 )
    {
      v15 = *a3;
      v13[1] = a1;
      *v13 = off_1805CCD10;
      v13[4] = a6;
      *((_OWORD *)v13 + 1) = v15;
      v13[5] = a2;
      *((_DWORD *)v13 + 12) = a4;
      *((_DWORD *)v13 + 24) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      if ( SHCreateThread(sub_1804AE230, v14, 0x208u, sub_1804AE1C0) )
      {
        v11 = v14[16];
        if ( v11 >= 0 )
        {
          *(_OWORD *)(v12 + 12) = *a3;
          *((_QWORD *)v12 + 5) = *((_QWORD *)v14 + 9);
          *((_QWORD *)v12 + 6) = *((_QWORD *)v14 + 11);
          *((_QWORD *)v12 + 4) = *((_QWORD *)v14 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
          *a7 = v12;
        }
      }
      sub_1804AD0E0(v14);
    }
    sub_1804AD070(v12);
  }
  return (unsigned int)v11;
}

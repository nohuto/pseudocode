/*
 * XREFs of sub_1805771E8 @ 0x1805771E8
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E3FF4 @ 0x1801E3FF4 (sub_1801E3FF4.c)
 *     sub_180577168 @ 0x180577168 (sub_180577168.c)
 */

__int64 __fastcall sub_1805771E8(
        int a1,
        __int64 a2,
        __int64 a3,
        POINT *a4,
        _QWORD *a5,
        __int64 a6,
        char a7,
        __int64 *a8)
{
  _QWORD *v12; // rax
  __int64 v13; // rbx
  int v14; // esi
  void *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  bool v20; // zf
  int v21; // eax

  *a8 = 0LL;
  v12 = sub_1801119B0(0x58uLL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 181;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    *((_DWORD *)v12 + 14) = 0;
    v12[10] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v14 = sub_180064BA0(v13, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 < 0 )
    {
      sub_1801E3FF4((LPVOID)v13);
    }
    else
    {
      if ( a1 == 1 )
      {
        v15 = *(void **)(a2 + 72);
        *(_DWORD *)(v13 + 28) = v15 != 0LL ? 77 : -1;
        DeleteObject(v15);
      }
      else
      {
        v16 = *(_QWORD *)(a2 + 72);
        *(_DWORD *)(v13 + 28) = -1;
        *(_QWORD *)(v13 + 32) = v16;
      }
      *(_QWORD *)(v13 + 40) = *(_QWORD *)(a2 + 32);
      *(_QWORD *)(v13 + 48) = *(_QWORD *)(a2 + 40);
      if ( a6 )
      {
        v17 = *(_DWORD *)(a6 + 64);
      }
      else if ( a5[1] )
      {
        v17 = *(_DWORD *)(*(_QWORD *)*a5 + 64LL);
      }
      else
      {
        v17 = sub_180577168(a4);
      }
      *(_DWORD *)(v13 + 64) = v17;
      v18 = *(_DWORD *)(a2 + 8);
      if ( (v18 & 0x800) != 0 )
      {
        *(_DWORD *)(v13 + 24) = 2048;
        v19 = 2560;
      }
      else if ( *(_QWORD *)(a2 + 24) )
      {
        *(_DWORD *)(v13 + 24) = 16;
        v19 = 528;
      }
      else
      {
        *(_DWORD *)(v13 + 24) = 0;
        v19 = 512;
      }
      v20 = (v18 & 0x200) == 0;
      *(_DWORD *)(v13 + 56) = 0;
      v21 = *(_DWORD *)(v13 + 24);
      if ( !v20 )
        v21 = v19;
      *(_DWORD *)(v13 + 60) = a1;
      *(_DWORD *)(v13 + 24) = v21;
      *(_BYTE *)(v13 + 68) = byte_1806DC158;
      *a8 = v13;
      *(_BYTE *)(v13 + 69) = (a7 & 8) != 0;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}

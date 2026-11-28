/*
 * XREFs of sub_18027F2D8 @ 0x18027F2D8
 * Callers:
 *     sub_1800CC3D0 @ 0x1800CC3D0 (sub_1800CC3D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18027F2D8(__int64 a1, __int64 a2, unsigned int a3, const void *a4, _QWORD *a5, _DWORD *a6)
{
  signed int v7; // ebx
  void *v11; // rcx
  HANDLE EventW; // rax
  unsigned int v13; // eax
  unsigned int v14; // ecx
  size_t v15; // rax
  unsigned __int64 v16; // kr00_8
  __int64 v17; // rax

  v7 = 0;
  *a5 = 0LL;
  *a6 = 0;
  *(_DWORD *)(a1 + 44) = 0;
  v11 = *(void **)(a1 + 592);
  if ( v11 )
  {
    if ( ResetEvent(v11) )
      goto LABEL_6;
    goto LABEL_5;
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)(a1 + 592) = EventW;
  if ( !EventW )
  {
LABEL_5:
    v7 = sub_180036360();
LABEL_6:
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  v13 = 62;
  *(_QWORD *)(a1 + 80) = a2;
  if ( a3 <= 0x3E )
    v13 = a3;
  v14 = v13;
  v16 = v13;
  v15 = 8LL * v13;
  *(_DWORD *)(a1 + 76) = v14;
  if ( is_mul_ok(v16, 8uLL) )
  {
    v7 = 0;
    memcpy((void *)(a1 + 88), a4, v15);
    *a6 = *(_DWORD *)(a1 + 76);
    v17 = *(_QWORD *)(a1 + 592);
    ++*(_DWORD *)(a1 + 76);
    *a5 = v17;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}

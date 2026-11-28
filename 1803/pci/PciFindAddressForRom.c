/*
 * XREFs of PciFindAddressForRom @ 0x1C00558A4
 * Callers:
 *     PciReadRomImage @ 0x1C0055A78 (PciReadRomImage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindAddressForRom(__int64 a1, __int64 a2, ULONGLONG *a3, unsigned __int8 *a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 v7; // rbp
  ULONGLONG v12; // rdx
  ULONGLONG v13; // r8
  _DWORD *v14; // rax
  __int64 v15; // rax
  unsigned __int8 v16; // di
  _DWORD *v17; // r8
  unsigned __int8 v18; // dl
  _DWORD *v19; // rcx
  int v20; // eax
  ULONGLONG Start; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v22; // [rsp+88h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD *)(a1 + 632);
  if ( v5 )
  {
    if ( !*(_BYTE *)(v5 + 520) )
      return 3221225473LL;
    v12 = *(_QWORD *)(v5 + 524);
    v13 = v12 + (unsigned int)(*(_DWORD *)(v5 + 532) - 1);
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 632);
    v13 = *(_QWORD *)(a2 + 640);
  }
  if ( RtlFindRange(
         *(PRTL_RANGE_LIST *)(v7 + 40),
         v12,
         v13,
         *(_DWORD *)(a2 + 624),
         *(_DWORD *)(a2 + 628),
         0,
         0,
         0LL,
         0LL,
         &Start) < 0 )
  {
    v15 = *(_QWORD *)(a1 + 96);
    if ( v15 && *(_BYTE *)(v15 + 12) == 2 )
      return 3221225473LL;
    v16 = -1;
    v17 = (_DWORD *)(a2 + 168);
    v18 = 0;
    v19 = (_DWORD *)(a2 + 432);
    do
    {
      if ( *((_BYTE *)v19 - 7) == 3
        && *v19 >= *(_DWORD *)(a2 + 624)
        && !*v17
        && (v16 == 0xFF || *v19 < *(_DWORD *)(32LL * v16 + a2 + 432)) )
      {
        v16 = v18;
      }
      ++v18;
      v19 += 8;
      v17 += 5;
    }
    while ( v18 < 6u );
    if ( v16 == 0xFF
      || RtlFindRange(
           *(PRTL_RANGE_LIST *)(v7 + 40),
           0LL,
           0xFFFFFFFFuLL,
           *(_DWORD *)(32LL * v16 + a2 + 432),
           *(_DWORD *)(32LL * v16 + a2 + 436),
           2u,
           0,
           0LL,
           0LL,
           &v22) < 0 )
    {
      return 3221225473LL;
    }
    *a4 = v16;
    v20 = v22;
    *a3 = *(_QWORD *)(a2 + 20LL * v16 + 164);
    *a5 = v20;
  }
  else
  {
    *a3 = Start;
    v14 = a5;
    *a4 = -1;
    *v14 = 0;
  }
  return 0LL;
}

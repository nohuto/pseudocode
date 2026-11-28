/*
 * XREFs of sub_140067D1C @ 0x140067D1C
 * Callers:
 *     sub_140068470 @ 0x140068470 (sub_140068470.c)
 * Callees:
 *     sub_140009BF0 @ 0x140009BF0 (sub_140009BF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_14007F31C @ 0x14007F31C (sub_14007F31C.c)
 */

__int64 __fastcall sub_140067D1C(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  void *v19; // rax
  unsigned int Size; // [rsp+70h] [rbp-118h] BYREF
  int Size_4; // [rsp+74h] [rbp-114h]
  void *Src; // [rsp+78h] [rbp-110h] BYREF
  __int128 v24; // [rsp+80h] [rbp-108h]
  __int64 v25; // [rsp+90h] [rbp-F8h]
  __int128 v26; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-D8h]
  _OWORD v28[6]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+120h] [rbp-68h]
  _OWORD v30[5]; // [rsp+130h] [rbp-58h] BYREF

  Src = 0LL;
  Size = 0;
  v24 = 0uLL;
  v25 = 0LL;
  v26 = 0uLL;
  v27 = 0LL;
  sub_140012EF4(0x1D4C0u, (__int64)&v26);
  v30[0] = *a3;
  v30[1] = a3[1];
  v30[2] = a3[2];
  v30[3] = a3[3];
  v30[4] = a3[4];
  v28[0] = *(_OWORD *)a2;
  v28[1] = *(_OWORD *)(a2 + 16);
  v28[2] = *(_OWORD *)(a2 + 32);
  v28[3] = *(_OWORD *)(a2 + 48);
  v28[4] = *(_OWORD *)(a2 + 64);
  v28[5] = *(_OWORD *)(a2 + 80);
  v29 = *(_QWORD *)(a2 + 96);
  v18 = sub_14007F31C(
          a1 | 2u,
          (unsigned int)v28,
          (unsigned int)v30,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64)&Src,
          (__int64)&Size,
          a12,
          a13,
          a14);
  Size_4 = v18;
  sub_140012DCC();
  if ( !v18 )
  {
    if ( Size )
    {
      v19 = sub_140009BF0(Size);
      *a10 = v19;
      if ( v19 )
      {
        memcpy(v19, Src, Size);
        *a11 = Size;
      }
      else
      {
        v18 = 14;
        Size_4 = 14;
      }
    }
    else
    {
      *a10 = 0LL;
      *a11 = 0;
    }
    sub_140038BF0(Src);
  }
  return v18;
}

/*
 * XREFs of sub_18055C410 @ 0x18055C410
 * Callers:
 *     sub_18013AA30 @ 0x18013AA30 (sub_18013AA30.c)
 *     sub_18013AA40 @ 0x18013AA40 (sub_18013AA40.c)
 *     sub_18013AA50 @ 0x18013AA50 (sub_18013AA50.c)
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 *     sub_18013AA70 @ 0x18013AA70 (sub_18013AA70.c)
 *     sub_18013AA80 @ 0x18013AA80 (sub_18013AA80.c)
 *     sub_18013AA90 @ 0x18013AA90 (sub_18013AA90.c)
 *     sub_18013AAA0 @ 0x18013AAA0 (sub_18013AAA0.c)
 *     sub_18013AAB0 @ 0x18013AAB0 (sub_18013AAB0.c)
 *     sub_18013AAC0 @ 0x18013AAC0 (sub_18013AAC0.c)
 * Callees:
 *     sub_18055C34C @ 0x18055C34C (sub_18055C34C.c)
 */

__int64 __fastcall sub_18055C410(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x80uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_18055C34C(v6, &v10, (__int64)v7);
    *a2 = 8;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

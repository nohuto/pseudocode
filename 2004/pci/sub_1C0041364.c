/*
 * XREFs of sub_1C0041364 @ 0x1C0041364
 * Callers:
 *     sub_1C0041260 @ 0x1C0041260 (sub_1C0041260.c)
 * Callees:
 *     sub_1C000586C @ 0x1C000586C (sub_1C000586C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0026A00 @ 0x1C0026A00 (sub_1C0026A00.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

__int64 __fastcall sub_1C0041364(
        PDEVICE_OBJECT DeviceObject,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        char *a5,
        unsigned int a6,
        _DWORD *a7)
{
  __int128 v10; // xmm0
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-E0h]
  ULONG v17; // [rsp+28h] [rbp-D8h]
  __m128 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  int InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+74h] [rbp-8Ch]
  unsigned int v22; // [rsp+84h] [rbp-7Ch]
  char v23[136]; // [rsp+88h] [rbp-78h] BYREF

  sub_1C000FAC0(&v18, 0, 0xC0uLL);
  v10 = *a3;
  InputBuffer = 1214866753;
  v21 = v10;
  v22 = a6;
  sub_1C000F800(v23, a5, a6);
  v12 = sub_1C0041460(DeviceObject, 0x32C038u, &InputBuffer, 0x9Bu, &v18, 0x20u);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C000586C(a2, v11, v13, v14, v16, v17, a5);
  if ( v12 < 0 )
    return (unsigned int)v12;
  if ( v18.m128_i32[0] == 1114596673 && v18.m128_i32[2] == 1 && !v18.m128_i16[6] )
  {
    *a7 = v19;
    return 0LL;
  }
  else
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C0026A00(a2, v18.m128_u32[0], v13, v14, v16, v17, a5);
    return 3221225473LL;
  }
}

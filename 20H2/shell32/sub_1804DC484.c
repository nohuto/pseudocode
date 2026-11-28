/*
 * XREFs of sub_1804DC484 @ 0x1804DC484
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1804DA228 @ 0x1804DA228 (sub_1804DA228.c)
 *     sub_1804DC15C @ 0x1804DC15C (sub_1804DC15C.c)
 */

__int64 __fastcall sub_1804DC484(__int64 a1, IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // esi
  _OWORD *v8; // rbp
  int v9; // edi
  HRESULT v10; // eax
  int i; // edi
  int pv[4]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v14[256]; // [rsp+30h] [rbp-138h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv[0];
    if ( pv[0] > 0 )
    {
      v8 = sub_180112360(saturated_mul(pv[0], 0x10uLL));
      if ( v8 )
      {
        v9 = 0;
        do
        {
          if ( v9 >= v7 )
            break;
          v10 = sub_1804DC15C(a2, (__int64)&v8[v9++]);
          v6 = v10;
        }
        while ( v10 >= 0 );
        for ( i = 0; v6 >= 0 && i < v7; ++i )
        {
          v6 = IStream_Read(a2, v14, 0x100u);
          if ( v6 >= 0 && a3 )
            v6 = sub_1804DA228(*(_QWORD *)(a1 + 1048), (__int64)v14, &v8[i]);
        }
        sub_1800687A0(v8);
      }
    }
  }
  return (unsigned int)v6;
}

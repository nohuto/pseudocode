/*
 * XREFs of sub_180420F0C @ 0x180420F0C
 * Callers:
 *     sub_18042118C @ 0x18042118C (sub_18042118C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C4B98 @ 0x1801C4B98 (sub_1801C4B98.c)
 *     sub_18041EF28 @ 0x18041EF28 (sub_18041EF28.c)
 *     sub_18042028C @ 0x18042028C (sub_18042028C.c)
 *     sub_180420338 @ 0x180420338 (sub_180420338.c)
 *     sub_1804203CC @ 0x1804203CC (sub_1804203CC.c)
 *     sub_180420460 @ 0x180420460 (sub_180420460.c)
 */

__int64 __fastcall sub_180420F0C(__int64 a1)
{
  char v2; // r14
  char v3; // r15
  unsigned int *v4; // rbp
  int v5; // esi
  unsigned int v6; // edi
  const PROPVARIANT *v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9[6]; // [rsp+38h] [rbp-60h] BYREF

  v2 = 0;
  v3 = 0;
  sub_18042028C(a1);
  v4 = (unsigned int *)(a1 + 344);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), a1 + 344);
  if ( v5 >= 0 )
  {
    v6 = 0;
    if ( *v4 )
    {
      do
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 376) + 32LL))(
               *(_QWORD *)(a1 + 376),
               v6,
               v9);
        if ( v5 >= 0 )
        {
          v5 = sub_180420460(a1, v6, (__int64)v9, *(DirectUI::Element **)(a1 + 280), (struct DirectUI::Element *)&v8);
          if ( v5 >= 0 )
          {
            if ( sub_180420338(a1, v8) )
              v2 = 1;
            if ( sub_1804203CC(a1, v8) )
              v3 = 1;
          }
          sub_1801C4B98(v9);
        }
        ++v6;
      }
      while ( v6 < *v4 );
      if ( v2 )
        sub_18041EF28(*(DirectUI::Element **)(a1 + 352), (__int64)L"tileDate", 0x428Eu);
      if ( v3 )
        sub_18041EF28(*(DirectUI::Element **)(a1 + 360), (__int64)L"tileSize", 0x428Du);
    }
  }
  if ( *v4 > 2 )
    DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 336), 220);
  return (unsigned int)v5;
}

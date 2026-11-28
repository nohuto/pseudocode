/*
 * XREFs of sub_18046C7E8 @ 0x18046C7E8
 * Callers:
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180466D50 @ 0x180466D50 (sub_180466D50.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046C7E8(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // r15d
  __int64 Children; // rsi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rbp
  DirectUI::Value *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 508) = 0;
  v9 = a1;
  v10 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v10);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(*(_QWORD *)(a1 + 456), 0LL);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    Children = DirectUI::Element::GetChildren(*(_QWORD *)(a1 + 352), &v8);
    if ( Children )
    {
      if ( *(_DWORD *)(a1 + 408) != -1 )
      {
        do
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v5 = *(_QWORD *)(Children + 8);
          else
            v5 = Children + 8;
          v6 = (DirectUI::Element *)sub_180466D50(*(_QWORD *)(v5 + 8LL * v2));
          if ( *((_DWORD *)v6 + 74) != -1 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 456) + 48LL))(*(_QWORD *)(a1 + 456));
          DirectUI::Element::Destroy(v6, 0);
          ++v2;
        }
        while ( v2 < *(_DWORD *)(a1 + 408) + 1 );
      }
      DirectUI::Element::RemoveAll(*(DirectUI::Element **)(a1 + 352));
    }
    sub_1800C5FE4(&v8);
  }
  sub_18006F2FC((__int64)&v9);
  return (unsigned int)v3;
}

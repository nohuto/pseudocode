/*
 * XREFs of sub_1803F72A4 @ 0x1803F72A4
 * Callers:
 *     sub_1803F73C0 @ 0x1803F73C0 (sub_1803F73C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803F72A4(__int64 a1)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rcx
  unsigned __int64 i; // rdi
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 192);
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 200) )
  {
    do
    {
      v4 = *(_QWORD *)(*v2 + 8 * v3);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      ++v3;
    }
    while ( v3 < v2[1] );
  }
  sub_180062B8C((__int64)v2);
  sub_180062B8C((__int64)v2);
  for ( i = 0LL; i < *(_QWORD *)(a1 + 160); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 8 * i);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_180062B8C(a1 + 152);
  sub_180062B8C(a1 + 152);
  CoTaskMemFree(*(LPVOID *)(a1 + 128));
  sub_18001D3AC((__int64 *)(a1 + 80));
  sub_18001D3AC((__int64 *)(a1 + 72));
  sub_18001D3AC((__int64 *)(a1 + 64));
  sub_18001D3AC((__int64 *)(a1 + 56));
  sub_18001D3AC((__int64 *)(a1 + 48));
  sub_18001D3AC((__int64 *)(a1 + 40));
  result = sub_18001D3AC((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}

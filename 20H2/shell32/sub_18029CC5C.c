/*
 * XREFs of sub_18029CC5C @ 0x18029CC5C
 * Callers:
 *     sub_18029CE90 @ 0x18029CE90 (sub_18029CE90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029FF50 @ 0x18029FF50 (sub_18029FF50.c)
 */

__int64 __fastcall sub_18029CC5C(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  HSTRING v7; // rcx

  v2 = a1[33];
  if ( v2 )
  {
    a1[33] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_18001D3AC(a1 + 32);
  v3 = a1[31];
  if ( v3 )
  {
    a1[31] = 0LL;
    sub_18029FF50(v3);
  }
  v4 = (HSTRING)a1[30];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[29];
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)a1[28];
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = (HSTRING)a1[27];
  if ( v7 )
    WindowsDeleteString(v7);
  return sub_18029CAC8((__int64)a1);
}

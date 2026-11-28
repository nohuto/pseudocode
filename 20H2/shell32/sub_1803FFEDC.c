/*
 * XREFs of sub_1803FFEDC @ 0x1803FFEDC
 * Callers:
 *     sub_180400710 @ 0x180400710 (sub_180400710.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804001F4 @ 0x1804001F4 (sub_1804001F4.c)
 */

__int64 __fastcall sub_1803FFEDC(__int64 *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x20uLL);
  if ( v2 )
  {
    v4 = sub_1804001F4(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( sub_18004E450(dword_180606A50, &iid) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else if ( sub_18004E450(v6, v6) )
    {
      *a1 = v5;
      v3 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v5 )
      sub_1800BC3D0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

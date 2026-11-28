/*
 * XREFs of sub_18008B67C @ 0x18008B67C
 * Callers:
 *     sub_18005F7B0 @ 0x18005F7B0 (sub_18005F7B0.c)
 *     sub_18008B4EC @ 0x18008B4EC (sub_18008B4EC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C33C0 @ 0x1800C33C0 (sub_1800C33C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B67C(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  HRESULT v4; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( a2 )
    *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 840);
  if ( v3 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v3 + 24LL))(v3, 67LL, 0LL, a2);
  else
    v4 = -2147467263;
  if ( v4 < 0 )
  {
    if ( a2 )
    {
      v6 = sub_180040F50(0x28uLL);
      v7 = v6;
      if ( v6 )
      {
        v6[2] = 0LL;
        *((_DWORD *)v6 + 8) = 1;
        *v6 = off_18059C6A8;
        v6[1] = off_18059C6E8;
        v6[3] = off_18059C5E8;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v4 = QISearch(v7, &stru_18059D020, &stru_1805FF8A8, a2);
        sub_1800C33C0(v7);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v4;
}

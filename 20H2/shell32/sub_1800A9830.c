/*
 * XREFs of sub_1800A9830 @ 0x1800A9830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18028D590 @ 0x18028D590 (sub_18028D590.c)
 */

__int64 __fastcall sub_1800A9830(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(32LL, &unk_1806D9678);
  v6 = (volatile signed __int32 *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 24) = 1;
    *(_QWORD *)v5 = off_180599EA0;
    *(_QWORD *)(v5 + 8) = off_180599E58;
    *(_QWORD *)(v5 + 16) = off_180599E38;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch((void *)v6, &stru_180599F30, a2, a3);
    if ( _InterlockedExchangeAdd(v6 + 6, 0xFFFFFFFF) == 1 )
      sub_18028D590(v6, 1LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

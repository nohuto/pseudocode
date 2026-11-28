/*
 * XREFs of sub_180279348 @ 0x180279348
 * Callers:
 *     sub_18001888C @ 0x18001888C (sub_18001888C.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1803C56BC @ 0x1803C56BC (sub_1803C56BC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void __fastcall sub_180279348(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  v4 = **(__int64 ***)a1;
  if ( v4 )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (__int64 *)*v5;
    if ( v3 )
      *v3 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    sub_180111ECC(v4);
  }
}

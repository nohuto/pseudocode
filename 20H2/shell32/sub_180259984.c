/*
 * XREFs of sub_180259984 @ 0x180259984
 * Callers:
 *     SHAppBarMessage @ 0x18025A250 (SHAppBarMessage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180259984(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax

  v4 = a3;
  v5 = SHCORE_182(0LL, 40LL, a3);
  v6 = v5;
  if ( v5 )
  {
    v7 = SHCORE_184(v5, v4);
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)a1;
      *(_OWORD *)(v7 + 16) = *(_OWORD *)(a1 + 16);
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(a1 + 32);
      SHCORE_186(v7);
    }
    else
    {
      SHCORE_187(v6, v4);
      return 0LL;
    }
  }
  return v6;
}

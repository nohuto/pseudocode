/*
 * XREFs of sub_18008DB20 @ 0x18008DB20
 * Callers:
 *     sub_18008D894 @ 0x18008D894 (sub_18008D894.c)
 *     sub_18008D9A4 @ 0x18008D9A4 (sub_18008D9A4.c)
 * Callees:
 *     sub_18008DB80 @ 0x18008DB80 (sub_18008DB80.c)
 *     sub_18008E624 @ 0x18008E624 (sub_18008E624.c)
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 */

__int64 __fastcall sub_18008DB20(__int64 a1)
{
  _DWORD *v1; // rax
  unsigned int v3; // edi
  __int64 v5; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // rax
  int SystemMetrics; // eax

  v1 = *(_DWORD **)(a1 + 8);
  if ( *v1 < 0x24u || v1[6] < 0x13u )
  {
    v5 = 1LL;
    if ( *v1 >= 0x18u )
    {
      if ( *v1 < 0x1Cu )
        v1[6] = 1;
    }
    else
    {
      v1[6] = 0;
    }
    v6 = *(_DWORD **)(a1 + 8);
    v7 = v6;
    if ( !v6[6] )
    {
      v6[5] = 1;
      v6 = *(_DWORD **)(a1 + 8);
      v7 = v6;
    }
    if ( v6[6] < 9u )
    {
      v6[1] |= 0x20u;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 0x800u;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 0x2000u;
      v8 = *(_QWORD *)(a1 + 8);
      if ( *(_DWORD *)(v8 + 24) == 1 )
      {
        *(_DWORD *)(v8 + 4) |= 0x10u;
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL) |= 8u;
        v8 = *(_QWORD *)(a1 + 8);
      }
      *(_DWORD *)(v8 + 4) |= 4u;
      v7 = *(_DWORD **)(a1 + 8);
    }
    if ( v7[6] < 0xDu )
    {
      if ( !v7[6] )
      {
        v7[1] |= 0x10u;
        v7 = *(_DWORD **)(a1 + 8);
      }
      v7[8] |= 2u;
      v7 = *(_DWORD **)(a1 + 8);
    }
    if ( v7[6] < 0x12u )
    {
      SystemMetrics = GetSystemMetrics(86);
      v6 = *(_DWORD **)(a1 + 8);
      v5 = SystemMetrics != 0 ? 8 : 0;
      v6[8] = v5 | v6[8] & 0xFFFFFFF7;
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) |= 0x20u;
      v7 = *(_DWORD **)(a1 + 8);
    }
    if ( v7[6] < 0x13u )
    {
      v7[8] |= 0x40u;
      v7 = *(_DWORD **)(a1 + 8);
    }
    if ( *v7 < 0x24u )
    {
      *v7 = 36;
      v7 = *(_DWORD **)(a1 + 8);
    }
    if ( v7[6] < 0x13u )
      v7[6] = 19;
    v3 = IsProcessAnExplorer(v6, v5);
  }
  else
  {
    v3 = 0;
  }
  sub_18008E624(a1);
  sub_18008DB80(a1);
  *(_DWORD *)a1 = SHCORE_130(6LL);
  return v3;
}

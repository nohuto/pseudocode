/*
 * XREFs of sub_1805319E0 @ 0x1805319E0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805319E0(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // eax
  int v7; // edx
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx

  v4 = -2147467261;
  if ( a2 )
  {
    v5 = *a2;
    v4 = 0;
    if ( (*a2 & 1) != 0 )
    {
      a2[2] = 0;
      v6 = 0;
      a2[1] = 511;
      if ( (*(_BYTE *)(a1 + 240) & 8) != 0 )
      {
        a2[2] = 1;
        v6 = 1;
      }
      v7 = *(_DWORD *)(a1 + 200);
      if ( (v7 & 0x100) != 0 )
      {
        v6 |= 2u;
        a2[2] = v6;
        v7 = *(_DWORD *)(a1 + 200);
      }
      if ( (v7 & 1) != 0 )
      {
        v6 |= 4u;
        a2[2] = v6;
      }
      v8 = *(_DWORD *)(a1 + 240);
      if ( (v8 & 0x10) != 0 )
      {
        v6 |= 0x20u;
        a2[2] = v6;
        v8 = *(_DWORD *)(a1 + 240);
      }
      if ( (v8 & 0x80u) != 0 )
      {
        v6 |= 0x40u;
        a2[2] = v6;
      }
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      {
        v6 |= 0x80u;
        a2[2] = v6;
      }
      if ( (*(_DWORD *)(a1 + 240) & 0x200) != 0 )
        a2[2] = v6 | 0x100;
    }
    if ( (v5 & 2) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 240) & 0x20) != 0 )
        v9 = *(_DWORD *)(a1 + 256);
      else
        v9 = -16777216;
      a2[3] = v9;
    }
    if ( (v5 & 0x20) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 240) & 0x40) != 0 )
      {
        a2[4] = *(_DWORD *)(a1 + 260);
        a2[5] = *(_DWORD *)(a1 + 264);
      }
      else
      {
        a2[4] = -16777216;
        a2[5] = -16777216;
      }
    }
    if ( (v5 & 4) != 0 )
      *((_WORD *)a2 + 12) = (*(_DWORD *)(a1 + 200) >> 27) & 3;
    if ( (v5 & 8) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 48);
      *((_QWORD *)a2 + 4) = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v5 = *a2;
      }
    }
    if ( (v5 & 0x10) != 0 )
    {
      v11 = *(unsigned __int16 **)(a1 + 40);
      if ( v11 )
        *((_QWORD *)a2 + 5) = SHELL32_20(v11);
      else
        *((_QWORD *)a2 + 5) = 0LL;
    }
  }
  return v4;
}

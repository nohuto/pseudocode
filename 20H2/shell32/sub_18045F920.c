/*
 * XREFs of sub_18045F920 @ 0x18045F920
 * Callers:
 *     sub_18045D710 @ 0x18045D710 (sub_18045D710.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804383D4 @ 0x1804383D4 (sub_1804383D4.c)
 *     sub_18045ECFC @ 0x18045ECFC (sub_18045ECFC.c)
 *     sub_18045F740 @ 0x18045F740 (sub_18045F740.c)
 *     sub_180460C78 @ 0x180460C78 (sub_180460C78.c)
 */

int *__fastcall sub_18045F920(__int64 a1, IShellFolder *a2)
{
  int *result; // rax
  int v5; // r14d
  int v6; // esi
  int i; // edi
  void *v8; // rbp
  int v9; // r15d
  int v10; // eax
  int *v11; // rax
  int *v12; // rcx
  int v13; // edx
  int j; // edi
  void *v15; // rbp
  int v16; // eax
  int v17; // esi
  int *v18; // rcx
  int v19; // edx
  int v20; // edx

  result = *(int **)(a1 + 88);
  if ( result )
    v5 = *result;
  else
    v5 = 0;
  if ( (*(_BYTE *)(a1 + 128) & 3) != 0 )
  {
    result = *(int **)(a1 + 80);
    v6 = result ? *result : 0;
    for ( i = 0; i < v6; ++i )
    {
      if ( *(_DWORD *)(a1 + 64) )
        break;
      v8 = (void *)sub_1800A0920(*(_QWORD *)(a1 + 80), i);
      v9 = sub_1804383D4(*(_QWORD *)(a1 + 96), (__int64)v8);
      if ( (*(_BYTE *)(a1 + 128) & 2) != 0 || (v9 & 0x10000) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 96) + 88LL))(
          *(_QWORD *)(a1 + 96),
          v8,
          0x10000LL);
        v10 = sub_18045F740(
                *(_QWORD *)(a1 + 96),
                (__int64)v8,
                a2,
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a1 + 104),
                a1 + 16,
                (*(_BYTE *)(a1 + 128) & 8) != 0 && (v9 & 0x10000) != 0,
                *(_DWORD *)(a1 + 132));
        if ( (v10 & 2) != 0 && (int)sub_18045ECFC(a1, (__int64 *)v8, 1879048194, v10) >= 0 )
        {
          if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, v8) == -1 )
          {
            v12 = *(int **)(a1 + 136);
            if ( v12 )
              v13 = *v12;
            else
              v13 = 0;
            sub_1800AA5A0(v12, v13 - 1);
          }
          else
          {
            sub_1800AA5A0(*(int **)(a1 + 80), i);
            v11 = *(int **)(a1 + 80);
            --i;
            if ( v11 )
              v6 = *v11;
            else
              v6 = 0;
          }
        }
      }
      result = (int *)sub_180460C78(a1, a2);
    }
  }
  if ( (*(_BYTE *)(a1 + 128) & 5) != 0 )
  {
    for ( j = v5 - 1; j >= 0; --j )
    {
      if ( *(_DWORD *)(a1 + 64) )
        break;
      v15 = (void *)sub_1800A0920(*(_QWORD *)(a1 + 88), j);
      v16 = sub_1804383D4(*(_QWORD *)(a1 + 96), (__int64)v15);
      v17 = v16;
      if ( (v16 & 0x20000000) == 0
        && ((v16 & 0x40000000) == 0 || (*(_BYTE *)(a1 + 128) & 8) != 0 && (v16 & 0x10000) != 0)
        && ((*(_BYTE *)(a1 + 128) & 4) != 0 || (v16 & 0x10000) != 0) )
      {
        (*(void (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 96) + 88LL))(
          *(_QWORD *)(a1 + 96),
          v15,
          0x10000LL);
        if ( (sub_18045F740(
                *(_QWORD *)(a1 + 96),
                (__int64)v15,
                a2,
                *(_QWORD *)(a1 + 112),
                *(_QWORD *)(a1 + 104),
                a1 + 16,
                (*(_BYTE *)(a1 + 128) & 8) != 0 && (v17 & 0x10000) != 0,
                *(_DWORD *)(a1 + 132)) & 2) == 0
          && (int)sub_18045ECFC(a1, (__int64 *)v15, 1879048194, 0) >= 0 )
        {
          if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, v15) == -1 )
          {
            v18 = *(int **)(a1 + 136);
            if ( v18 )
              v20 = *v18;
            else
              v20 = 0;
            v19 = v20 - 1;
          }
          else
          {
            v18 = *(int **)(a1 + 88);
            v19 = j;
          }
          sub_1800AA5A0(v18, v19);
        }
      }
      result = (int *)sub_180460C78(a1, a2);
    }
  }
  return result;
}

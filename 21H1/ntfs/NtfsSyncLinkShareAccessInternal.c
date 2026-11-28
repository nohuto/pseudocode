/*
 * XREFs of NtfsSyncLinkShareAccessInternal @ 0x1C00D6130
 * Callers:
 *     NtfsCheckShareAccess @ 0x1C00D2B28 (NtfsCheckShareAccess.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     NtfsUpdateShareAccess @ 0x1C0207A98 (NtfsUpdateShareAccess.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 */

unsigned __int64 __fastcall NtfsSyncLinkShareAccessInternal(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 result; // rax
  _DWORD *v4; // r11
  char v6; // cl
  _QWORD *v7; // r8
  _QWORD *i; // rdx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx

  result = *(_QWORD *)(a1 + 192);
  v4 = (_DWORD *)a1;
  v6 = *(_BYTE *)(result + 65) & 3;
  if ( v6 == 2 )
  {
    result = (unsigned __int64)NtfsLookupLcbByFlags(a2, 1);
    v10 = result;
    if ( result )
    {
      if ( a3 )
      {
        v4[9] = *(_DWORD *)(result + 36);
        v4[10] = *(_DWORD *)(result + 40);
        result = *(unsigned int *)(result + 44);
LABEL_13:
        v4[11] = result;
      }
      else
      {
        *(_DWORD *)(result + 36) = v4[9];
        *(_DWORD *)(result + 40) = v4[10];
        result = (unsigned int)v4[11];
        *(_DWORD *)(v10 + 44) = result;
      }
    }
  }
  else if ( v6 == 1 )
  {
    v7 = (_QWORD *)(a2 + 48);
    for ( i = *(_QWORD **)(a2 + 48); i != v7; i = (_QWORD *)*i )
    {
      v9 = i - 7;
      result = *((unsigned int *)i - 13);
      if ( (result & 2) == 0 )
      {
        result = v9[24];
        if ( *(_BYTE *)(result + 65) == 2 )
        {
          if ( i == (_QWORD *)56 )
            return result;
          if ( !a3 )
          {
            *((_DWORD *)v9 + 9) = v4[9];
            *((_DWORD *)v9 + 10) = v4[10];
            result = (unsigned int)v4[11];
            *((_DWORD *)v9 + 11) = result;
            return result;
          }
          v4[9] = *((_DWORD *)v9 + 9);
          v4[10] = *((_DWORD *)v9 + 10);
          result = *((unsigned int *)v9 + 11);
          goto LABEL_13;
        }
      }
    }
  }
  return result;
}

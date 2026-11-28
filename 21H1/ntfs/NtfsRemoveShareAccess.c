/*
 * XREFs of NtfsRemoveShareAccess @ 0x1C00D3860
 * Callers:
 *     NtfsFsdCreate @ 0x1C00E6F80 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsOpenAttribute @ 0x1C0128A90 (NtfsOpenAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  int v14; // eax

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_5;
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = a4 + 36;
    if ( *(_WORD *)(a3 + 248) || (v7 = *(_DWORD *)(a3 + 240), v7 != 128) && (v7 || (*(_DWORD *)(a3 + 184) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 240) != 160 )
        v6 = 128LL;
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a3 + 248)
    && ((v14 = *(_DWORD *)(a3 + 240), v14 == 128) || !v14 && (*(_DWORD *)(a3 + 184) & 0x10) != 0)
    || *(_DWORD *)(a3 + 240) == 160 )
  {
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
  }
LABEL_5:
  result = IoRemoveLinkShareAccessEx(a1, a3 + 212, v4, v6);
  if ( v4 )
  {
    result = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(result - 1) <= 1u )
    {
      v10 = *(_QWORD *)(a4 + 48);
      if ( (_BYTE)result == 2 )
      {
        LOBYTE(v9) = 1;
        result = NtfsLookupLcbByFlags(v10, v9);
        if ( result )
        {
          *(_DWORD *)(result + 36) = *(_DWORD *)(a4 + 36);
          *(_DWORD *)(result + 40) = *(_DWORD *)(a4 + 40);
          *(_DWORD *)(result + 44) = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( (_BYTE)result == 1 )
      {
        v11 = (_QWORD *)(v10 + 48);
        v12 = *(_QWORD **)(v10 + 48);
        if ( v12 != v11 )
        {
          while ( 1 )
          {
            result = *((unsigned int *)v12 - 13);
            v13 = v12 - 7;
            if ( (result & 2) == 0 )
            {
              result = v13[24];
              if ( *(_BYTE *)(result + 65) == 2 )
                break;
            }
            v12 = (_QWORD *)*v12;
            if ( v12 == v11 )
              return result;
          }
          if ( v12 != (_QWORD *)56 )
          {
            *((_DWORD *)v13 + 9) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v13 + 10) = *(_DWORD *)(a4 + 40);
            result = *(unsigned int *)(a4 + 44);
            *((_DWORD *)v13 + 11) = result;
          }
        }
      }
    }
  }
  return result;
}

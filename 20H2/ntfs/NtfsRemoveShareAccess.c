/*
 * XREFs of NtfsRemoveShareAccess @ 0x1C00D3F10
 * Callers:
 *     NtfsFsdCreate @ 0x1C00E69C0 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsOpenAttribute @ 0x1C013F700 (NtfsOpenAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178AD8 (NtfsBackoutFailedOpensPriv.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00D40B0 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // r8
  int v16; // eax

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
    && ((v16 = *(_DWORD *)(a3 + 240), v16 == 128) || !v16 && (*(_DWORD *)(a3 + 184) & 0x10) != 0)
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
      v12 = *(_QWORD *)(a4 + 48);
      if ( (_BYTE)result == 2 )
      {
        LOBYTE(v9) = 1;
        result = NtfsLookupLcbByFlags(v12, v9, v10, v11);
        if ( result )
        {
          *(_DWORD *)(result + 36) = *(_DWORD *)(a4 + 36);
          *(_DWORD *)(result + 40) = *(_DWORD *)(a4 + 40);
          *(_DWORD *)(result + 44) = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( (_BYTE)result == 1 )
      {
        v13 = (_QWORD *)(v12 + 48);
        v14 = *(_QWORD **)(v12 + 48);
        if ( v14 != v13 )
        {
          while ( 1 )
          {
            result = *((unsigned int *)v14 - 13);
            v15 = v14 - 7;
            if ( (result & 2) == 0 )
            {
              result = v15[24];
              if ( *(_BYTE *)(result + 65) == 2 )
                break;
            }
            v14 = (_QWORD *)*v14;
            if ( v14 == v13 )
              return result;
          }
          if ( v14 != (_QWORD *)56 )
          {
            *((_DWORD *)v15 + 9) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v15 + 10) = *(_DWORD *)(a4 + 40);
            result = *(unsigned int *)(a4 + 44);
            *((_DWORD *)v15 + 11) = result;
          }
        }
      }
    }
  }
  return result;
}

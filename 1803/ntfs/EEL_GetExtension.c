/*
 * XREFs of EEL_GetExtension @ 0x1C0230D10
 * Callers:
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02300C8 (EdpEnforcementLog_FileAccessDenied.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EEL_GetExtension(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v3; // r8
  unsigned __int16 v4; // r9
  __int64 v5; // r10
  __int16 v6; // r8

  result = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_WORD *)a2 = 0;
  v3 = *(_WORD *)a1 >> 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v3 != 1 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      while ( 1 )
      {
        result = *(unsigned __int16 *)(v5 + 2LL * v4);
        if ( (_DWORD)result == 46 )
          break;
        if ( (_DWORD)result == 58 )
        {
          v3 = v4 + 1;
        }
        else if ( (_DWORD)result == 92 )
        {
          return result;
        }
        result = 0xFFFFLL;
        if ( !--v4 )
          return result;
      }
      result = v5 + 2 + 2LL * v4;
      v6 = 2 * (v3 - v4) - 2;
      *(_QWORD *)(a2 + 8) = result;
      *(_WORD *)(a2 + 2) = v6;
      *(_WORD *)a2 = v6;
    }
  }
  return result;
}

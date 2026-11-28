/*
 * XREFs of IppProcessDefaults @ 0x1C002ED10
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppProcessDefaults(__int64 a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  if ( a2 && a3 == 6 )
    *(_BYTE *)(a4 + 89) |= 1u;
  result = *(_QWORD *)(a4 + 200);
  if ( result )
  {
    result = *(unsigned __int8 *)(result + 40);
    if ( (result & 0x10) != 0 )
    {
      *(_BYTE *)(a4 + 88) &= ~4u;
      *(_BYTE *)(a4 + 89) |= 8u;
    }
  }
  if ( *(_DWORD *)(a4 + 36) == -1 )
  {
    if ( *(_DWORD *)(a4 + 248) == 3 )
    {
      *(_DWORD *)(a4 + 36) = 1;
    }
    else
    {
      LOBYTE(result) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a4 + 208) + 8LL) + 456LL);
      if ( !(_BYTE)result )
        LOBYTE(result) = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL);
      result = (unsigned __int8)result;
      *(_DWORD *)(a4 + 36) = (unsigned __int8)result;
    }
  }
  if ( *(_DWORD *)(a4 + 40) == 255 )
    *(_DWORD *)(a4 + 40) = 0;
  return result;
}

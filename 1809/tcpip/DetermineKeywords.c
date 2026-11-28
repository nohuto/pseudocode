/*
 * XREFs of DetermineKeywords @ 0x1C0156EAC
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C00AEE98 (WfpTraceFilterEngineEnabled.c)
 *     GetLocalAddressTypeField @ 0x1C00D8734 (GetLocalAddressTypeField.c)
 *     ConvertLayerIdToDirection @ 0x1C0156E54 (ConvertLayerIdToDirection.c)
 */

__int64 __fastcall DetermineKeywords(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 result; // rax
  _DWORD *v5; // r9
  unsigned __int16 v6; // r10
  __int16 v7; // r10
  _DWORD *v8; // r9
  __int64 v9; // r11
  char v10; // cl
  int v11; // [rsp+40h] [rbp+18h] BYREF

  *a4 = 0;
  if ( a3 )
  {
    result = WfpTraceFilterEngineEnabled(5u);
    if ( !(_DWORD)result )
      *v5 = 16;
  }
  else
  {
    result = WfpTraceFilterEngineEnabled(4u);
    if ( !(_DWORD)result )
    {
      result = ConvertLayerIdToDirection(v6, &v11);
      if ( v11 == 14592 )
      {
        result = GetLocalAddressTypeField(v7);
        if ( (_WORD)result != 0xFFFF )
        {
          result = *(_QWORD *)(v9 + 8) + 16LL * (unsigned __int16)result;
          v10 = *(_BYTE *)(result + 8);
          if ( v10 == 3 )
          {
            *v8 = 1;
            v10 = *(_BYTE *)(result + 8);
          }
          if ( v10 == 4 )
            *v8 = 2;
        }
      }
    }
  }
  return result;
}

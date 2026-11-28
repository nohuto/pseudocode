/*
 * XREFs of DetermineKeywords @ 0x1C015823C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 * Callees:
 *     WfpTraceFilterEngineEnabled @ 0x1C008205C (WfpTraceFilterEngineEnabled.c)
 *     GetLocalAddressTypeField @ 0x1C00CC3AC (GetLocalAddressTypeField.c)
 *     ConvertLayerIdToDirection @ 0x1C01581E4 (ConvertLayerIdToDirection.c)
 */

__int64 __fastcall DetermineKeywords(__int64 a1, __int64 a2, char a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  _DWORD *v7; // r10
  unsigned __int16 v8; // r11
  __int16 v9; // r11
  __int64 v10; // r9
  _DWORD *v11; // r10
  char v12; // cl
  int v13; // [rsp+40h] [rbp+18h] BYREF

  *a5 = 0;
  if ( a3 )
  {
    result = WfpTraceFilterEngineEnabled(5u);
    if ( !(_DWORD)result )
      *v7 = 16;
  }
  else
  {
    result = WfpTraceFilterEngineEnabled(4u);
    if ( !(_DWORD)result )
    {
      result = ConvertLayerIdToDirection(v8, &v13);
      if ( v13 == 14592 )
      {
        result = GetLocalAddressTypeField(v9);
        if ( (_WORD)result != 0xFFFF )
        {
          result = *(_QWORD *)(a2 + 8) + 16LL * (unsigned __int16)result;
          v12 = *(_BYTE *)(result + 8);
          if ( v12 == 3 )
          {
            *v11 = 1;
            v12 = *(_BYTE *)(result + 8);
          }
          if ( v12 == 4 )
            *v11 = 2;
          if ( v10 && *(_DWORD *)(v10 + 4) == 4 )
            *v11 = 32;
        }
      }
    }
  }
  return result;
}

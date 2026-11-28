/*
 * XREFs of ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180427950
 * Callers:
 *     ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180426978 (-_HandleNameCollision@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801EB56C (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     SplitFileNameAndExtension @ 0x180223B70 (SplitFileNameAndExtension.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180425A44 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x180428CC0 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

bool __fastcall CFSTransfer::_MakeUniqueDestName(CFSTransfer *this, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  char *v5; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  const unsigned __int16 *v14; // rdx
  unsigned __int16 *v16; // [rsp+30h] [rbp-328h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-320h] BYREF
  unsigned __int16 v18[128]; // [rsp+40h] [rbp-318h] BYREF
  char v19[512]; // [rsp+140h] [rbp-218h] BYREF

  v4 = 0;
  v5 = (char *)this + 296;
  if ( this == (CFSTransfer *)-296LL )
    MicrosoftTelemetryAssertTriggeredNoArgs(-296LL, a2, a3, a4);
  LoadNameTemplate((*((_DWORD *)this + 42) == 4) + 1, v18, 0x80u);
  if ( (int)SplitFileNameAndExtension(v5, *((_DWORD *)this + 56), v19, 0xFFu, &v16) >= 0 )
  {
    v10 = (char *)*((_QWORD *)this + 33);
    if ( !v10 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs(v7, 0LL, v8, v9);
      v10 = (char *)*((_QWORD *)this + 33);
    }
    if ( (int)CFSTransfer::_FindUniqueName(this, v10, v19, (char *)v16, v18, (LPWSTR *)&pv) >= 0 )
    {
      v14 = (const unsigned __int16 *)pv;
      if ( !pv )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v11, 0LL, v12, v13);
        v14 = (const unsigned __int16 *)pv;
      }
      v4 = (int)CFSTransfer::_SetNameDst(this, v14) >= 0;
      CoTaskMemFree(pv);
    }
  }
  return v4;
}

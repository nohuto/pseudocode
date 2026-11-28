/*
 * XREFs of ?GetSizeFromTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180240404
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18023F6B0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetSizeFromTdhType(int a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  *a3 = 0;
  v3 = *(_DWORD *)(a2 + 8) + 1;
  if ( a1 > 300 )
  {
    if ( a1 != 301 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               727LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x32);
LABEL_38:
    *a3 = v3;
    return 0LL;
  }
  if ( a1 == 300 )
  {
LABEL_41:
    *a3 = 2 * v3;
    return 0LL;
  }
  if ( a1 > 12 )
  {
    if ( a1 > 19 )
    {
      v17 = a1 - 20;
      if ( !v17 )
        goto LABEL_21;
      v18 = v17 - 1;
      if ( !v18 )
      {
LABEL_40:
        *a3 = 8;
        return 0LL;
      }
      v19 = v18 - 1;
      if ( !v19 )
        goto LABEL_41;
      v20 = v19 - 1;
      if ( !v20 )
        goto LABEL_38;
      if ( v20 != 2 )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 727LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                 (const char *)0x32);
    }
    else
    {
      if ( a1 == 19 )
      {
        *a3 = 12;
        return 0LL;
      }
      v12 = a1 - 13;
      if ( !v12 )
        goto LABEL_21;
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( !v15 )
            goto LABEL_40;
          v16 = v15 - 1;
          if ( !v16 )
            goto LABEL_40;
          if ( v16 != 1 )
            return wil::details::in1diag3::Return_Win32(
                     retaddr,
                     727LL,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                     (const char *)0x32);
        }
        *a3 = 16;
        return 0LL;
      }
    }
    v3 >>= 1;
    goto LABEL_38;
  }
  if ( a1 == 12 )
    goto LABEL_40;
  if ( a1 > 6 )
  {
    v8 = a1 - 7;
    if ( !v8 )
      goto LABEL_21;
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_21;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   727LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                   (const char *)0x32);
LABEL_21:
        *a3 = 4;
        return 0LL;
      }
    }
    goto LABEL_40;
  }
  if ( a1 == 6 )
    goto LABEL_13;
  if ( !a1 )
  {
    *a3 = 0;
    return 0LL;
  }
  v4 = a1 - 1;
  if ( !v4 )
    goto LABEL_41;
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_38;
  v6 = v5 - 1;
  if ( !v6 || (v7 = v6 - 1) == 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  if ( v7 == 1 )
  {
LABEL_13:
    *a3 = 2;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           727LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x32);
}

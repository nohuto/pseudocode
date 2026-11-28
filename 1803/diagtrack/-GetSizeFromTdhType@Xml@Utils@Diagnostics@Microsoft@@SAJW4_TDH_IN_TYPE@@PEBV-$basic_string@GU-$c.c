/*
 * XREFs of ?GetSizeFromTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1801D5318
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180015A90 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800186A0 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetSizeFromTdhType(int a1, __int64 a2, unsigned int *a3)
{
  int v3; // r9d
  unsigned int v4; // r10d
  unsigned int v5; // eax
  unsigned int v6; // r11d
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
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
  unsigned __int64 v21; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( a2 )
  {
    v7 = *(_QWORD *)(a2 + 16);
    if ( v7 > 0xFFFFFFFF )
    {
      v8 = 675LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    v4 = -1;
    if ( (int)v7 + 1 >= (unsigned int)v7 )
      v4 = v7 + 1;
    *a3 = v4;
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      v8 = 677LL;
      goto LABEL_4;
    }
    v5 = v4;
    v6 = v4;
  }
  if ( a1 > 300 )
  {
    if ( a1 == 301 )
      return 0LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             764LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
             (const char *)0x32);
  }
  if ( a1 == 300 )
  {
LABEL_44:
    v21 = 2LL * v6;
    if ( v21 > 0xFFFFFFFF )
    {
      *a3 = -1;
      v3 = -2147024362;
    }
    else
    {
      *a3 = v21;
    }
    if ( v3 < 0 )
    {
      v8 = 688LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( a1 > 11 )
  {
    if ( a1 > 17 )
    {
      v19 = a1 - 18;
      if ( !v19 )
        goto LABEL_37;
      v20 = v19 - 1;
      if ( !v20 )
      {
        *a3 = 12;
        return 0LL;
      }
      v15 = v20 - 1;
      if ( !v15 )
        goto LABEL_30;
    }
    else
    {
      if ( a1 == 17 )
        goto LABEL_29;
      v16 = a1 - 12;
      if ( !v16 )
        goto LABEL_29;
      v17 = v16 - 1;
      if ( !v17 )
        goto LABEL_30;
      v18 = v17 - 1;
      if ( !v18 )
      {
        *a3 = v4 >> 1;
        return 0LL;
      }
      v15 = v18 - 1;
      if ( !v15 )
      {
LABEL_37:
        *a3 = 16;
        return 0LL;
      }
    }
LABEL_28:
    if ( v15 != 1 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               764LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x32);
LABEL_29:
    *a3 = 8;
    return 0LL;
  }
  if ( a1 == 11 )
    goto LABEL_30;
  if ( a1 > 5 )
  {
    v12 = a1 - 6;
    if ( !v12 )
      goto LABEL_23;
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
          goto LABEL_29;
        goto LABEL_28;
      }
    }
LABEL_30:
    *a3 = 4;
    return 0LL;
  }
  if ( a1 == 5 )
  {
LABEL_23:
    *a3 = 2;
    return 0LL;
  }
  v6 = v5;
  if ( !a1 )
  {
    *a3 = 0;
    return 0LL;
  }
  v10 = a1 - 1;
  if ( !v10 )
    goto LABEL_44;
  v11 = v10 - 1;
  if ( !v11 )
    return 0LL;
  if ( (unsigned int)(v11 - 1) <= 1 )
  {
    *a3 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           764LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x32);
}

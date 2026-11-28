/*
 * XREFs of ?MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x1800E9500
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800E7B00 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::MergeTriggerSettings(
        struct Microsoft::Diagnostics::TriggerSettings *a1,
        const struct Microsoft::Diagnostics::TriggerSettings *a2,
        char a3)
{
  unsigned __int8 v3; // al
  unsigned __int8 v4; // al
  __int64 v5; // rax
  char v6; // al

  v3 = *((_BYTE *)a2 + 8);
  if ( !*((_BYTE *)a1 + 8) )
  {
    if ( !v3 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( v3 && !a3 && *((_BYTE *)a1 + 8) < v3 )
LABEL_7:
    *((_WORD *)a1 + 4) = *((_WORD *)a2 + 4);
LABEL_8:
  v4 = *((_BYTE *)a2 + 10);
  if ( *((_BYTE *)a1 + 10) )
  {
    if ( v4 && !a3 && *((_BYTE *)a1 + 10) < v4 )
      goto LABEL_14;
  }
  else if ( v4 )
  {
LABEL_14:
    *((_WORD *)a1 + 5) = *((_WORD *)a2 + 5);
  }
  if ( *(double *)a2 > *(double *)a1 && (*(double *)a1 == -1.0 || !a3) )
    *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v5 = *((_QWORD *)a2 + 2);
    if ( v5 )
      *((_QWORD *)a1 + 2) = v5;
  }
  v6 = *((_BYTE *)a2 + 12);
  if ( v6 )
    *((_BYTE *)a1 + 12) = v6;
  *((_BYTE *)a1 + 24) |= *((_BYTE *)a2 + 24);
  *((_BYTE *)a1 + 25) |= *((_BYTE *)a2 + 25);
}

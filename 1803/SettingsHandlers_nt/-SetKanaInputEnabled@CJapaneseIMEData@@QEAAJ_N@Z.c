/*
 * XREFs of ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180157CE4
 * Callers:
 *     ?SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DF10 (-SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180159464 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180159B6C (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18015A3D4 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CJapaneseIMEData::SetKanaInputEnabled(CJapaneseIMEData *this, unsigned __int8 a2)
{
  int IMESettingsInstance; // esi
  __int64 v5; // rdx
  CJapaneseIMEData *v7; // rcx
  CJapaneseIMEData *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
  {
    IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(this);
    if ( IMESettingsInstance < 0 )
    {
      v5 = 1528LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      return (unsigned int)IMESettingsInstance;
    }
  }
  if ( a2 != *((_BYTE *)this + 12) )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 32LL))(
                            *((_QWORD *)this + 3),
                            a2);
    if ( IMESettingsInstance < 0 )
    {
      v5 = 1533LL;
      goto LABEL_4;
    }
    *((_BYTE *)this + 12) = a2;
    if ( a2 )
    {
      CJapaneseIMEData::_EnableCompatibilityKeyboard(v7);
      CJapaneseIMEData::_CommitChanges(v8);
    }
  }
  return 0LL;
}

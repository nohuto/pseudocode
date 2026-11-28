/*
 * XREFs of ?SetPromptAssociatedPhrases@CCHTBopomofoIMEData@@QEAAJ_N@Z @ 0x18016822C
 * Callers:
 *     ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C750 (-SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetPromptAssociatedPhrases(CCHTBopomofoIMEData *this, unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 4) + 72LL))(
         *((_QWORD *)this + 4),
         280LL,
         a2);
  if ( v4 < 0 )
  {
    v5 = 5849LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
  if ( v4 < 0 )
  {
    v5 = 5850LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 44) = a2;
  return 0LL;
}

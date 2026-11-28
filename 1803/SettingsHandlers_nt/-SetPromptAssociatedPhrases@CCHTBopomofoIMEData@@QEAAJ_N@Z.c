/*
 * XREFs of ?SetPromptAssociatedPhrases@CCHTBopomofoIMEData@@QEAAJ_N@Z @ 0x180158A00
 * Callers:
 *     ?SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE40 (-SetValue@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetPromptAssociatedPhrases(CCHTBopomofoIMEData *this, unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 3) + 72LL))(
         *((_QWORD *)this + 3),
         280LL,
         a2);
  if ( v4 < 0 )
  {
    v5 = 5551LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  if ( v4 < 0 )
  {
    v5 = 5552LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 36) = a2;
  return 0LL;
}

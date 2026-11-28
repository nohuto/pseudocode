/*
 * XREFs of ?SetOutputLanguage@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_OutputLanguage@@@Z @ 0x180167F3C
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BAA0 (-SetSelectedIndex@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetOutputLanguage(__int64 a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool))(**(_QWORD **)(a1 + 32) + 72LL))(
         *(_QWORD *)(a1 + 32),
         307LL,
         a2 == 1);
  if ( v4 < 0 )
  {
    v5 = 5841LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 48LL))(*(_QWORD *)(a1 + 32));
  if ( v4 < 0 )
  {
    v5 = 5842LL;
    goto LABEL_3;
  }
  *(_DWORD *)(a1 + 48) = a2;
  return 0LL;
}

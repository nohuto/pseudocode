/*
 * XREFs of ?get_IsEnabled@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion::get_IsEnabled(
        SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CCHTBopomofoIME_ChangeImeVersion *, char *))(*(_QWORD *)this + 64LL))(
         this,
         &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = v8 == 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3832,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
}

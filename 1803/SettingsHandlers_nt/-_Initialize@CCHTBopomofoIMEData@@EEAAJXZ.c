/*
 * XREFs of ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x18015BDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180159A88 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::_Initialize(CCHTBopomofoIMEData *this)
{
  __int64 v2; // rcx
  int IMESettingsInstance; // edi
  __int64 v4; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    goto LABEL_6;
  IMESettingsInstance = CCHTBopomofoIMEData::_CreateIMESettingsInstance(this);
  if ( IMESettingsInstance < 0 )
  {
    v4 = 5619LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
    return (unsigned int)IMESettingsInstance;
  }
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
LABEL_6:
    IMESettingsInstance = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v2 + 24LL))(
                            v2,
                            281LL,
                            (char *)this + 32);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5625LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            307LL,
                            (char *)this + 40);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5626LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            280LL,
                            (char *)this + 36);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5627LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
                            *((_QWORD *)this + 3),
                            331LL,
                            &v8);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5628LL;
      goto LABEL_4;
    }
    if ( v8 >= 0x100022 )
    {
      v6 = v8 - 1048606;
    }
    else if ( v8 == 131092 )
    {
      v6 = 7;
    }
    else
    {
      v6 = v8 - 131088;
    }
    *((_DWORD *)this + 11) = v6;
  }
  return 0LL;
}

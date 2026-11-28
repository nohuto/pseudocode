/*
 * XREFs of ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x18016B910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180169508 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::_Initialize(CCHTBopomofoIMEData *this)
{
  __int64 v2; // rcx
  int IMESettingsInstance; // edi
  __int64 v4; // rdx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    goto LABEL_6;
  IMESettingsInstance = CCHTBopomofoIMEData::_CreateIMESettingsInstance(this);
  if ( IMESettingsInstance < 0 )
  {
    v4 = 5922LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
    return (unsigned int)IMESettingsInstance;
  }
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
LABEL_6:
    IMESettingsInstance = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v2 + 24LL))(
                            v2,
                            281LL,
                            (char *)this + 40);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5928LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 4) + 24LL))(
                            *((_QWORD *)this + 4),
                            307LL,
                            (char *)this + 48);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5929LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 4) + 24LL))(
                            *((_QWORD *)this + 4),
                            280LL,
                            (char *)this + 44);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5930LL;
      goto LABEL_4;
    }
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 4) + 24LL))(
                            *((_QWORD *)this + 4),
                            331LL,
                            &v10);
    if ( IMESettingsInstance < 0 )
    {
      v4 = 5931LL;
      goto LABEL_4;
    }
    if ( v10 >= 0x100022 )
    {
      v6 = v10 - 1048606;
    }
    else if ( v10 == 131092 )
    {
      v6 = 7;
    }
    else
    {
      v6 = v10 - 131088;
    }
    *((_DWORD *)this + 13) = v6;
  }
  v7 = CCHTIMEDataBase::_Initialize(this);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    5951LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

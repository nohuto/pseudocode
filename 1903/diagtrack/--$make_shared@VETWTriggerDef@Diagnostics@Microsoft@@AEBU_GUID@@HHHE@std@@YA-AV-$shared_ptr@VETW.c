/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1801034BC
 * Callers:
 *     ??0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010359C (--0LastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180103930 (--0LastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180103C80 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180103FE8 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104450 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1801C99D0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
        _QWORD *a1,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        char *a6)
{
  _DWORD *v11; // [rsp+60h] [rbp+8h]

  v11 = operator new(0x98uLL);
  v11[2] = 1;
  v11[3] = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)(v11 + 4),
    a2,
    *a3,
    *a4,
    *a5,
    *a6);
  *a1 = v11 + 4;
  a1[1] = v11;
  return a1;
}

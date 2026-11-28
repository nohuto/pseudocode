/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026F20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14001E418 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ?IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z @ 0x140021688 (-IsDefaultSystemManagedAccount@wil@@YA_NPEBG@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140021878 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  const WCHAR *v2; // rdi
  signed int v3; // ebx
  const unsigned __int16 *v4; // rdx
  unsigned int v5; // ecx

  v2 = *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 88LL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  v3 = Logon_ReportSuccessResult(a1, 0);
  if ( wil::IsDefaultSystemManagedAccount(v2, v4) )
  {
    if ( v3 > 0 )
      v5 = (unsigned __int16)v3 | 0x80070000;
    else
      v5 = v3;
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<12,long>(v5);
  }
  return (unsigned int)v3;
}

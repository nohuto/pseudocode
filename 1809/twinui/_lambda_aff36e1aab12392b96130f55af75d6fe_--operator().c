/*
 * XREFs of _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x1801E6BAC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_::Run @ 0x1801E8860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__-___ptr64.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x1801E67C0 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E7D30 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E92E4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

char __fastcall lambda_aff36e1aab12392b96130f55af75d6fe_::operator()(_QWORD *a1)
{
  BadgeWindowController *v2; // rax
  int updated; // eax
  char v5[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v7[16]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *((_DWORD *)a1 + 10);
  if ( *(_DWORD *)(*a1 + 68LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 40LL))(a1[3]);
    if ( (_BYTE)v2 )
    {
      v2 = (BadgeWindowController *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[3] + 88LL))(a1[3], v7);
      if ( *(_DWORD *)v2 == *((_DWORD *)a1 + 2)
        && *((_DWORD *)v2 + 1) == *((_DWORD *)a1 + 3)
        && *((_DWORD *)v2 + 2) == *((_DWORD *)a1 + 4)
        && *((_DWORD *)v2 + 3) == *((_DWORD *)a1 + 5) )
      {
        LODWORD(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 64LL))(a1[3]);
        if ( (_DWORD)v2 == 1 )
        {
          LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 48LL))(a1[3]);
          if ( !(_BYTE)v2 )
          {
            LOBYTE(v2) = BadgeWindowController::IsTargetView(
                           (BadgeWindowController *)*a1,
                           (struct IApplicationView *)a1[4]);
            if ( (_BYTE)v2 )
            {
              updated = BadgeWindowController::UpdateBadgeState(*a1, 0LL);
              if ( updated < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x32A,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              v6 = 0;
              v5[0] = 1;
              EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
                &v6,
                v5);
              v2 = (BadgeWindowController *)*a1;
              *(_DWORD *)(*a1 + 68LL) = 0;
            }
          }
        }
      }
    }
  }
  return (char)v2;
}

/*
 * XREFs of _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x18018C69C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&___ptr64_::Run @ 0x18018E3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__-___ptr64.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180184264 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x18018C2E4 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18018D920 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18018EF88 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

char __fastcall lambda_aff36e1aab12392b96130f55af75d6fe_::operator()(_QWORD *a1)
{
  BadgeWindowController *v2; // rax
  _DWORD *v3; // rax
  int updated; // eax
  char v6[4]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+24h] [rbp-24h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v2) = *((_DWORD *)a1 + 10);
  if ( *(_DWORD *)(*a1 + 68LL) == (_DWORD)v2 )
  {
    LOBYTE(v2) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 40LL))(a1[3]);
    if ( (_BYTE)v2 )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[3] + 88LL))(a1[3], v8);
      LOBYTE(v2) = Geometry::operator==(v3, (_DWORD *)a1 + 2);
      if ( (_BYTE)v2 )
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
                  810LL,
                  (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  (const char *)(unsigned int)updated);
              v7 = 0;
              v6[0] = 1;
              EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
                &v7,
                v6);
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

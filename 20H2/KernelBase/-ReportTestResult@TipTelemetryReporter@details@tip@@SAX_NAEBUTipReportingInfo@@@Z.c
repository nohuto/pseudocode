/*
 * XREFs of ?ReportTestResult@TipTelemetryReporter@details@tip@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800AD79C
 * Callers:
 *     TestReport @ 0x1800B2660 (TestReport.c)
 * Callees:
 *     <none>
 */

void __fastcall tip::details::TipTelemetryReporter::ReportTestResult(
        char a1,
        const struct TipReportingInfo *a2,
        unsigned __int64 *a3)
{
  char v3; // cl
  char v4; // r10
  bool v5; // al
  int v6; // eax
  char v7; // al
  int v8; // ecx

  LOBYTE(a3) = 3;
  if ( a1 )
  {
    v3 = *((_BYTE *)a2 + 40);
    v4 = 1;
    v5 = ((v3 - 1) & 0xFC) == 0 && v3 != 3;
    if ( !v5 || (v6 = *((_DWORD *)a2 + 4), (v6 & 0x108) != 0) )
    {
      v6 = *((_DWORD *)a2 + 4);
      if ( v3 != 3 || (v6 & 0x82) != 0 )
        v4 = 0;
    }
    if ( v4 )
    {
      if ( (v6 & 0x800) != 0 )
      {
        if ( (v6 & 0x2000) != 0 )
        {
          if ( v3 == 3 )
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177677>((int *)a2, (__int64)a2, a3);
          }
          else if ( v3 == 2 )
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177676>((int *)a2, (__int64)a2, a3);
          }
          else
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177676>((int *)a2, (__int64)a2, a3);
          }
        }
        else if ( v3 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177669>((int *)a2, (__int64)a2, a3);
        }
        else if ( v3 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177668>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177668>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( (v6 & 0x1000) != 0 )
      {
        if ( (v6 & 0x2000) != 0 )
        {
          if ( v3 == 3 )
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177675>((int *)a2, (__int64)a2, a3);
          }
          else if ( v3 == 2 )
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177674>((int *)a2, (__int64)a2, a3);
          }
          else
          {
            tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177674>((int *)a2, (__int64)a2, a3);
          }
        }
        else if ( v3 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177667>((int *)a2, (__int64)a2, a3);
        }
        else if ( v3 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177666>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177666>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177673>((int *)a2, (__int64)a2, a3);
        }
        else if ( v3 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177672>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177672>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,70368744177665>((int *)a2, (__int64)a2, a3);
      }
      else if ( v3 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,70368744177664>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,70368744177664>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( (v6 & 0x800) != 0 )
    {
      if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088845>((int *)a2, (__int64)a2, a3);
        }
        else if ( v3 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088844>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088844>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088837>((int *)a2, (__int64)a2, a3);
      }
      else if ( v3 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088836>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088836>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( (v6 & 0x1000) != 0 )
    {
      if ( (v6 & 0x2000) != 0 )
      {
        if ( v3 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088843>((int *)a2, (__int64)a2, a3);
        }
        else if ( v3 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088842>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088842>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( v3 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088835>((int *)a2, (__int64)a2, a3);
      }
      else if ( v3 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088834>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088834>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( (v6 & 0x2000) != 0 )
    {
      if ( v3 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088841>((int *)a2, (__int64)a2, a3);
      }
      else if ( v3 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088840>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088840>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( v3 == 3 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<2,35184372088833>((int *)a2, (__int64)a2, a3);
    }
    else if ( v3 == 2 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<3,35184372088832>((int *)a2, (__int64)a2, a3);
    }
    else
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<5,35184372088832>((int *)a2, (__int64)a2, a3);
    }
  }
  else
  {
    v7 = *((_BYTE *)a2 + 40);
    v8 = *((_DWORD *)a2 + 4) & 0x2000;
    if ( (*((_DWORD *)a2 + 4) & 0x800) != 0 )
    {
      if ( v8 )
      {
        if ( v7 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,13>((int *)a2, (__int64)a2, a3);
        }
        else if ( v7 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,12>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,12>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( v7 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,5>((int *)a2, (__int64)a2, a3);
      }
      else if ( v7 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,4>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,4>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( (*((_DWORD *)a2 + 4) & 0x1000) != 0 )
    {
      if ( v8 )
      {
        if ( v7 == 3 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<2,11>((int *)a2, (__int64)a2, a3);
        }
        else if ( v7 == 2 )
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<3,10>((int *)a2, (__int64)a2, a3);
        }
        else
        {
          tip::details::TestInProductionTelemetry::ReportTestResult<5,10>((int *)a2, (__int64)a2, a3);
        }
      }
      else if ( v7 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,3>((int *)a2, (__int64)a2, a3);
      }
      else if ( v7 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,2>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,2>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( v8 )
    {
      if ( v7 == 3 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<2,9>((int *)a2, (__int64)a2, a3);
      }
      else if ( v7 == 2 )
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<3,8>((int *)a2, (__int64)a2, a3);
      }
      else
      {
        tip::details::TestInProductionTelemetry::ReportTestResult<5,8>((int *)a2, (__int64)a2, a3);
      }
    }
    else if ( v7 == 3 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<2,1>((int *)a2, (__int64)a2, a3);
    }
    else if ( v7 == 2 )
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<3,0>((int *)a2, (__int64)a2, a3);
    }
    else
    {
      tip::details::TestInProductionTelemetry::ReportTestResult<5,0>((int *)a2, (__int64)a2, a3);
    }
  }
}

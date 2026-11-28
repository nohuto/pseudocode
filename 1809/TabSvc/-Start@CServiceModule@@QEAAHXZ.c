/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ @ 0x18001A1CC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018F90 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  signed int v3; // ebx
  CServiceModule *v4; // rcx
  __int64 v5; // rdx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      80LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  *(&WaitHandle + 1) = CreateEventW(0LL, 0, 0, 0LL);
  v1 = (__int64)*(&WaitHandle + 1);
  v2 = 0;
  v3 = *(&WaitHandle + 1) == 0LL ? 0x80004005 : 0;
  if ( !*(&WaitHandle + 1)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      81LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  if ( !v1 )
    goto LABEL_28;
  *((_QWORD *)&xmmword_180037D60 + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*((_QWORD *)&xmmword_180037D60 + 1) )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_28;
    }
    v5 = 82LL;
LABEL_27:
    WPP_SF_s(
      *((_QWORD *)v4 + 2),
      v5,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_28:
    SH<void *,SH_HANDLE>::Reset(&WaitHandle + 1);
    SH<void *,SH_HANDLE>::Reset(&hEvent);
    SH<void *,SH_HANDLE>::Reset(&qword_180037D78);
    SH<void *,SH_HANDLE>::Reset((char *)&xmmword_180037D60 + 8);
    goto LABEL_29;
  }
  qword_180037D78 = (__int64)CreateEventW(0LL, 0, 0, 0LL);
  if ( !qword_180037D78 )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_28;
    }
    v5 = 83LL;
    goto LABEL_27;
  }
  hEvent = CreateEventW(0LL, 0, 0, 0LL);
  if ( !hEvent )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_28;
    }
    v5 = 84LL;
    goto LABEL_27;
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      85LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  LOBYTE(v2) = v3 == 0;
  return v2;
}

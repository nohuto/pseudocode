/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ @ 0x18001947C
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018240 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  unsigned int v1; // ebx
  int v2; // edi
  CServiceModule *v3; // rcx
  __int64 v4; // rdx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      82LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  v1 = 0;
  v2 = 0;
  *(&WaitHandle + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*(&WaitHandle + 1) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 83LL;
LABEL_20:
    WPP_SF_s(
      *((_QWORD *)v3 + 2),
      v4,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_21:
    SH<void *,SH_HANDLE>::Reset(&WaitHandle + 1);
    SH<void *,SH_HANDLE>::Reset(&hEvent);
    SH<void *,SH_HANDLE>::Reset(&qword_180036D88);
    SH<void *,SH_HANDLE>::Reset((char *)&xmmword_180036D70 + 8);
    v2 = -2147467259;
    goto LABEL_22;
  }
  *((_QWORD *)&xmmword_180036D70 + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*((_QWORD *)&xmmword_180036D70 + 1) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 84LL;
    goto LABEL_20;
  }
  qword_180036D88 = (__int64)CreateEventW(0LL, 0, 0, 0LL);
  if ( !qword_180036D88 )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 85LL;
    goto LABEL_20;
  }
  hEvent = CreateEventW(0LL, 0, 0, 0LL);
  if ( !hEvent )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 86LL;
    goto LABEL_20;
  }
LABEL_22:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      87LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  LOBYTE(v1) = v2 == 0;
  return v1;
}
